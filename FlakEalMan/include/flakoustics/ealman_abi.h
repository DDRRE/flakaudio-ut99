// SPDX-License-Identifier: MIT OR Apache-2.0
/*=============================================================================
	flakoustics/ealman_abi.h: Public C ABI for the dynamically loaded LGPL 2.1
	EalMan module (FlakEalMan.dll / FlakEalMan.so / FlakEalMan.dylib).

	FlakAudio loads FlakEalMan dynamically at runtime via FlakEalMan_GetApi
	and contains zero EalMan source or object code. Any user may modify,
	rebuild, and drop in a replacement FlakEalMan shared library implementing
	this C ABI (GNU LGPL 2.1 Section 6(b)).
=============================================================================*/
#pragma once

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define FLAK_EALMAN_ABI_VERSION 1u
#define FLAK_EALMAN_API_SYMBOL  "FlakEalMan_GetApi"

typedef struct FlakEalEnvProps
{
	int32_t  lRoom;
	int32_t  lRoomHF;
	float    flRoomRolloffFactor;
	float    flDecayTime;
	float    flDecayHFRatio;
	int32_t  lReflections;
	float    flReflectionsDelay;
	int32_t  lReverb;
	float    flReverbDelay;
	uint32_t dwEnvironment;
	float    flEnvironmentSize;
	float    flEnvironmentDiffusion;
	float    flAirAbsorptionHF;
	uint32_t dwFlags;
} FlakEalEnvProps;

typedef struct FlakEalManApi
{
	uint32_t abi_version;
	uint32_t struct_size;

	void* (*Create)(void);
	void  (*Destroy)(void* handle);
	int   (*LoadMemory)(void* handle, const unsigned char* data, size_t size);
	int   (*GetEnvProps)(const void* handle, int32_t env_id, FlakEalEnvProps* out_props);
	int   (*GetListenerDyn)(void* handle, float ex, float ey, float ez, int lock_pos, int32_t* out_env_id);
	int   (*GetListenerEnvIdx)(const void* handle, float ex, float ey, float ez, int32_t* out_env_idx, int32_t* out_env_id);
	int   (*GetSourceDyn)(void* handle, float ex, float ey, float ez,
	                      int32_t* out_obs, float* out_obs_lf,
	                      int32_t* out_occ, float* out_occ_lf, float* out_occ_rm);
	int   (*GetSourceDynAt)(const void* handle, float lex, float ley, float lez, int32_t lenv_idx,
	                        float ex, float ey, float ez,
	                        int32_t* out_obs, float* out_obs_lf,
	                        int32_t* out_occ, float* out_occ_lf, float* out_occ_rm);
} FlakEalManApi;

typedef const FlakEalManApi* (*FlakEalManGetApiFn)(uint32_t abi_version);

#ifdef FLAK_EALMAN_LINK_DIRECT
const FlakEalManApi* FlakEalMan_GetApi(uint32_t abi_version);
#endif

#ifdef __cplusplus
}
#endif
