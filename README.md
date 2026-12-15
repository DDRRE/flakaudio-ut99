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
