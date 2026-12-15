// SPDX-License-Identifier: LGPL-2.1-or-later
/*=============================================================================
	FlakEalMan/Src/flak_ealman_c.cpp: Standalone LGPL 2.1 shared-library
	entry point exposing EalMan (senneschall/EalMan) through FlakEalManApi.
	Zero Unreal, OpenAL, or flakoustics proprietary dependencies.
=============================================================================*/

#include "flakoustics/ealman_abi.h"
#include "EalMan/EalMan.h"

#include <cstring>
#include <memory>
#include <sstream>
#include <string>

#if defined(_WIN32)
#define FLAK_EALMAN_EXPORT __declspec(dllexport)
#else
#define FLAK_EALMAN_EXPORT __attribute__((visibility("default")))
#endif

#if EAXMANVERSION == 3
#error "FlakEalMan expects EalMan built with the default EAX 2.0 API (UT .eal files)."
#endif

namespace
{
	using ealman::EalMan;
	using ealman::EalError;
	using ealman::EAXListenerProperties;
	using ealman::EMPoint;
	using ealman::toInt;
	using ealman::EMFLAG_LOCKPOSITION;

	inline EMPoint MakePt( float x, float y, float z) noexcept
	{
		EMPoint p;
		p.fX = x;
		p.fY = y;
		p.fZ = z;
		return p;
	}

	void* ApiCreate()
	{
		try
		{
			return new EalMan();
		}
		catch ( ... )
		{
			return nullptr;
		}
	}

	void ApiDestroy( void* handle)
	{
		delete static_cast<EalMan*>(handle);
	}

	int ApiLoadMemory( void* handle, const unsigned char* data, size_t size)
	{
		if ( !handle || !data || size == 0 )
			return 0;
		try
		{
			std::istringstream stream(
				std::string( reinterpret_cast<const char*>(data), size),
				std::ios::in | std::ios::binary);
			return static_cast<EalMan*>(handle)->LoadDataSetFromMemory( stream) == toInt( EalError::OK) ? 1 : 0;
		}
		catch ( ... )
		{
			return 0;
		}
	}

	int ApiGetEnvProps( const void* handle, int32_t env_id, FlakEalEnvProps* out_props)
	{
		if ( !handle || !out_props )
			return 0;
		EAXListenerProperties P{};
		if ( static_cast<const EalMan*>(handle)->GetEnvironmentAttributes( env_id, P) != toInt( EalError::OK) )
			return 0;
		out_props->lRoom                  = P.lRoom;
		out_props->lRoomHF                = P.lRoomHF;
		out_props->flRoomRolloffFactor    = P.flRoomRolloffFactor;
		out_props->flDecayTime            = P.flDecayTime;
		out_props->flDecayHFRatio         = P.flDecayHFRatio;
		out_props->lReflections           = P.lReflections;
		out_props->flReflectionsDelay     = P.flReflectionsDelay;
		out_props->lReverb                = P.lReverb;
		out_props->flReverbDelay          = P.flReverbDelay;
		out_props->dwEnvironment          = P.dwEnvironment;
		out_props->flEnvironmentSize      = P.flEnvironmentSize;
		out_props->flEnvironmentDiffusion = P.flEnvironmentDiffusion;
		out_props->flAirAbsorptionHF      = P.flAirAbsorptionHF;
		out_props->dwFlags                = P.dwFlags;
		return 1;
	}

	int ApiGetListenerDyn( void* handle, float ex, float ey, float ez, int lock_pos, int32_t* out_env_id)
	{
		if ( !handle || !out_env_id )
			return 0;
		int32_t env = 0;
		const uint32_t flags = lock_pos ? EMFLAG_LOCKPOSITION : 0u;
		if ( static_cast<EalMan*>(handle)->GetListenerDynamicAttributes( 0, MakePt( ex, ey, ez), env, flags) != toInt( EalError::OK) )
			return 0;
		*out_env_id = env;
		return 1;
	}

	int ApiGetListenerEnvIdx( const void* handle, float ex, float ey, float ez, int32_t* out_env_idx, int32_t* out_env_id)
	{
		if ( !handle || !out_env_idx || !out_env_id )
			return 0;
		int32_t idx = -1, env = 0;
		if ( static_cast<const EalMan*>(handle)->GetListenerEnvIndex( 0, MakePt( ex, ey, ez), idx, env) != toInt( EalError::OK) )
			return 0;
		*out_env_idx = idx;
		*out_env_id  = env;
		return 1;
	}

	int ApiGetSourceDyn( void* handle, float ex, float ey, float ez,
	                     int32_t* out_obs, float* out_obs_lf,
	                     int32_t* out_occ, float* out_occ_lf, float* out_occ_rm)
	{
		if ( !handle || !out_obs || !out_obs_lf || !out_occ || !out_occ_lf || !out_occ_rm )
			return 0;
		int32_t obs = 0, occ = 0;
		float obs_lf = 0.f, occ_lf = 0.f, occ_rm = 0.f;
		EMPoint virt{};
		if ( static_cast<EalMan*>(handle)->GetSourceDynamicAttributes( 0, MakePt( ex, ey, ez), obs, obs_lf, occ, occ_lf, occ_rm, virt, 0) != toInt( EalError::OK) )
			return 0;
		*out_obs    = obs;
		*out_obs_lf = obs_lf;
		*out_occ    = occ;
		*out_occ_lf = occ_lf;
		*out_occ_rm = occ_rm;
		return 1;
	}

	int ApiGetSourceDynAt( const void* handle, float lex, float ley, float lez, int32_t lenv_idx,
	                       float ex, float ey, float ez,
	                       int32_t* out_obs, float* out_obs_lf,
	                       int32_t* out_occ, float* out_occ_lf, float* out_occ_rm)
	{
		if ( !handle || !out_obs || !out_obs_lf || !out_occ || !out_occ_lf || !out_occ_rm )
			return 0;
		int32_t obs = 0, occ = 0;
		float obs_lf = 0.f, occ_lf = 0.f, occ_rm = 0.f;
		EMPoint virt{};
		if ( static_cast<const EalMan*>(handle)->GetSourceDynamicAttributesAt( 0, MakePt( lex, ley, lez), lenv_idx, MakePt( ex, ey, ez), obs, obs_lf, occ, occ_lf, occ_rm, virt, 0) != toInt( EalError::OK) )
			return 0;
		*out_obs    = obs;
		*out_obs_lf = obs_lf;
		*out_occ    = occ;
		*out_occ_lf = occ_lf;
		*out_occ_rm = occ_rm;
		return 1;
	}

	const FlakEalManApi kApi = {
		FLAK_EALMAN_ABI_VERSION,
		(uint32_t)sizeof(FlakEalManApi),
		&ApiCreate,
		&ApiDestroy,
		&ApiLoadMemory,
		&ApiGetEnvProps,
		&ApiGetListenerDyn,
		&ApiGetListenerEnvIdx,
		&ApiGetSourceDyn,
		&ApiGetSourceDynAt
	};
}

extern "C" FLAK_EALMAN_EXPORT const FlakEalManApi* FlakEalMan_GetApi( uint32_t abi_version)
{
	if ( abi_version != FLAK_EALMAN_ABI_VERSION )
		return nullptr;
	return &kApi;
}
