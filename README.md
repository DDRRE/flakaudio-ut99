# FlakAudio (flakoustics) for Unreal Tournament (UT99)

**FlakAudio** is a next-generation spatial audio driver for *Unreal Tournament (1999)* on **OldUnreal Patch 469f-rc7+**, bringing real-time acoustic ray tracing, room-shaped reverb, GPU compute acceleration, **FlakAudio ECLIPSE** surround music upmixing, and bundled HRTF head models to UT99 — while installing cleanly alongside the stock `ALAudio` driver.

> **Latest Release:** See the [**Releases**](https://github.com/DDRRE/flakaudio-ut99/releases/latest) page for Windows x64, Linux x64, Linux ARM64, and macOS (Apple Silicon) downloads.

---

## Key Features

- **Original EAX Patch + Environmental Rooms (`FlakEalMan`)**
  Restores classic UT99 EAX environments via [EalMan](https://github.com/senneschall/EalMan) (shipped as the separate LGPL 2.1 library `FlakEalMan`). Select **`EAX COMPATIBILITY`** to hear the classic EAX mix.
- **flakoustics Real-Time Acoustic Engine**
  Real-time acoustic ray tracing against real map geometry (walls, doorways, corridors, movers, double-bounce reflections, and room-shaped reverb) with a fully tuned weapon, announcer, and dynamic-range mix (**Night**, **Home Theater**, and **Audiophile** profiles).
- **GPU Acceleration (Windows DirectX 12 Async Compute)**
  `FlakAudioGpu.dll` offloads heavy `ULTRA` / `LUDICROUS` acoustic workloads to any DirectX 12 GPU via async compute shaders (no hardware RT cores required; cross-platform Vulkan in development).
- **FlakAudio ECLIPSE Music Upmixer**
  Tuned specifically for the *Unreal Tournament: GOTY* OST on 5.1 / 7.1 surround speaker setups.
- **Headphones & Surround Speakers via OpenAL Soft**
  Native HRTF headphone 3D (with optional MIT KEMAR, SADIE II, and HUTUBS head models) plus 2.0, 4.0, 5.1, and 7.1 speaker output.
- **Competitive Mode & Automatic ACE Fair-Play Enforcement**
  - Competitive mode removes extra positional/reflection cues for zero advantage over stock `ALAudio` — pure fidelity only.
  - On **ACE anti-cheat** servers, FlakAudio **automatically enforces Competitive mode** and pauses `FlakAudioGpu.dll` for that match without modifying your saved `.ini`.
  - **Server Admins:** Strict ACE servers require no setup. Permissive ACE servers that wish to allow full acoustics can include `FlakAudio` anywhere in `ServerName` (case-insensitive, e.g. `My Server | FlakAudio`) or install the included `FlakAudioAllowFull` ServerActor/Mutator — see [`FlakAudioAllowFull/SERVER_ADMIN_ACE.txt`](FlakAudioAllowFull/SERVER_ADMIN_ACE.txt).
- **Non-Destructive Install & Instant A/B Compare**
  Never replaces stock `ALAudio`. Toggle live mid-match in the console with `flakaudio stock`, configure everything in-game under **`Mod > flakoustics audio`**, and uninstall cleanly in one click.

---

## Quick Install

1. Download the archive for your platform from [**Releases**](https://github.com/DDRRE/flakaudio-ut99/releases/latest):
   - **Windows x64:** `flakaudio-ut99-1232-win64.zip` — extract outside your UT folder and double-click `INSTALL.bat`.
   - **Linux x64 / ARM64:** `flakaudio-ut99-1232-linux-x64.tar.gz` (or `.zip`) / `flakaudio-ut99-1232-linux-arm64.tar.gz` (or `.zip`) — extract and run `./install.sh`.
   - **macOS (Apple Silicon):** `flakaudio-ut99-1232-macos-arm64.zip` — extract and double-click `Install.command` (or run `./install.sh`).
2. Launch Unreal Tournament and open **`Mod > flakoustics audio`** to adjust quality, listening profile, headphone 3D, music surround, and GPU acceleration.

---

## ACE Anti-Cheat Whitelisting (Server Admins)

FlakAudio automatically detects ACE anti-cheat on any server and **fails closed** into Competitive mode (disabling extra spatial reflection cues and pausing `FlakAudioGpu.dll`, without modifying the player's `.ini`).

- **Whitelisting (Required for ACE servers):** Paste the entries below into your server's `ACEFileList.txt`, or into **`System/ACEFileList-ACEv14g.txt`** on ACE v1.4g+ (with a list identifier line at the top, e.g. `FLAKAUDIO_1232`) so your entries persist across automatic FileList updates.
- **Note on `ACETweakList.txt`:** Live testing on ACE v1.4g (`bEnableAntiTweak=true`) confirmed that AntiTweak currently checks `.u` package defaults and `URenderDevice` (`Renderer`) live properties, not `UAudioSubsystem` (`Engine->Audio`). FlakAudio already exposes **`FlakAudio.FlakAudioSubsystem.CompetitiveActive`** as a read-only, non-config `UBoolProperty` (`CPF_Const | CPF_EditConst`, refreshed every tick) so TweakList enforcement will work with zero driver changes if ACE adds `Audio` property checks in a future release.
- **Permissive ACE Servers (Optional):** Strict ACE servers need no extra configuration beyond whitelisting the hashes below. Casual ACE servers that want to allow full acoustics (`ULTRA` / `LUDICROUS`) can include `FlakAudio` anywhere in `ServerName` (case-insensitive) or install `FlakAudioAllowFull.u` — see [`FlakAudioAllowFull/SERVER_ADMIN_ACE.txt`](FlakAudioAllowFull/SERVER_ADMIN_ACE.txt).

### Build 1232 (`v1.0`) — `ACEFileList` Entries (`<FileName> <Size> <MD5> <Identifier>`)

```text
FLAKAUDIO.DLL	2597376	A4D857B07FB2E26C7832F96CF0516975	FlakAudio v1.0 build 1232 Win64
FLAKEALMAN.DLL	229376	3BFBA17585E71CA1B4D553C837F08D91	FlakAudio v1.0 build 1232 FlakEalMan Win64
FLAKAUDIOGPU.DLL	583168	858F4FDDFE5BF7FA6ADEBE2621004827	FlakAudio v1.0 build 1232 GPU Win64
FLAKAUDIO.SO	3232424	D4B33F313D9E22B2D567B0086D8FCA5E	FlakAudio v1.0 build 1232 Linux x64
FLAKEALMAN.SO	617200	087A13D9430EECEA5BAAD9DDDFB1894C	FlakAudio v1.0 build 1232 FlakEalMan Linux x64
FLAKAUDIO.SO	2040848	BE1B9AC7DE0ABD8D62B1B399FF9D8E22	FlakAudio v1.0 build 1232 Linux ARM64
FLAKEALMAN.SO	34432	7F46550FFFD4782DDE7BA202EEB46047	FlakAudio v1.0 build 1232 FlakEalMan Linux ARM64
FLAKAUDIO.DYLIB	2397584	917B945519574C81DED1AFB9868B127B	FlakAudio v1.0 build 1232 macOS ARM64
FLAKEALMAN.DYLIB	79344	ECB61DBBCDB94B6092AE63D4B8D69186	FlakAudio v1.0 build 1232 FlakEalMan macOS ARM64
FLAKAUDIOMENU.U	56212	B938F75C94E1E1FC150D3ACA3B021F91	FlakAudio v1.0 build 1232 Menu
FLAKAUDIOALLOWFULL.U	992	DE7FB50DBA8D1B37A8EEA87373368E5C	FlakAudio v1.0 build 1232 Server Opt-Out (Optional)
```

---

## Contents of This Repository

This repository hosts official binary releases and the open-source companion components:

- [`FlakEalMan/`](FlakEalMan/) — Standalone **GNU LGPL 2.1** shared library (`FlakEalMan.dll` / `.so` / `.dylib`) providing `.eal` room-file parsing over a public C ABI (`FlakEalMan_GetApi`), allowing users to rebuild or swap `FlakEalMan` independently (LGPL 2.1 Section 6(b)).
- [`FlakAudioAllowFull/`](FlakAudioAllowFull/) — Server-admin UnrealScript mutator/ServerActor (`FlakAudioAllowFull.u`) and guide ([`SERVER_ADMIN_ACE.txt`](FlakAudioAllowFull/SERVER_ADMIN_ACE.txt)) for permissive ACE servers.

---

## Credits & Licensing

- **FlakAudio / flakoustics** (`FlakAudio.dll`/`.so`/`.dylib`, `FlakAudioGpu.dll`, `FlakAudioMenu.u`) is proprietary freeware by **DDRRE / Snir Hassidim**, built against the OldUnreal 469 ALAudio SDK (Epic Games / OldUnreal). All rights reserved. Free for personal, non-commercial use. See [`LICENSE.txt`](LICENSE.txt). Not an official OldUnreal build.
- **FlakEalMan** (`FlakEalMan/`) is licensed under the **GNU Lesser General Public License v2.1 (LGPL 2.1)** based on [senneschall/EalMan](https://github.com/senneschall/EalMan).
- **HRTF Head Models:** Derived from MIT KEMAR, SADIE II (University of York, Apache 2.0), and HUTUBS (TU Berlin, CC BY 4.0).
- **Creative EAX Patch:** Original Creative Labs installers (`uteaxdm.exe`, `uteaxctf.exe`) are redistributed unmodified for `.eal` extraction only.
