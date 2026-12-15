# FlakAudio (flakoustics) v1.0 — Build 1232 (GA)

First General Availability (GA) release of **FlakAudio** for *Unreal Tournament (1999)* on **OldUnreal Patch 469f-rc7+**.

## Highlights
- **Real-time acoustic ray-tracing core** against live UT99 map geometry (occlusions, openings, specular wall/floor/ceiling reflections, corridors, movers, double-bounce `LUDICROUS` acoustics, and 109 baked room-shape profiles).
- **Original EAX support** via standalone dynamically loaded **`FlakEalMan`** (LGPL 2.1) — select `EAX COMPATIBILITY` for the classic EAX mix.
- **GPU acceleration** via DirectX 12 async compute (`FlakAudioGpu.dll` on Windows x64 — works on any DX12 GPU, no RTX required; cross-platform Vulkan in development).
- **FlakAudio ECLIPSE** surround music upmixer tuned for the *Unreal Tournament: GOTY* OST.
- **Listening profiles:** Night, Home Theater, and Audiophile, plus bundled HRTF head models (MIT KEMAR, SADIE II, HUTUBS).
- **ACE Anti-Cheat Fair Play:** Automatically enforces Competitive mode and pauses GPU offload on ACE servers without altering your saved `.ini`. Server admins who want to allow full acoustics on permissive ACE servers can use the included `FlakAudioAllowFull.u` ServerActor/Mutator or include `FlakAudio` anywhere in `ServerName` (see `files/server-admin/SERVER_ADMIN_ACE.txt` inside the archive or [`FlakAudioAllowFull/SERVER_ADMIN_ACE.txt`](https://github.com/DDRRE/flakaudio-ut99/blob/main/FlakAudioAllowFull/SERVER_ADMIN_ACE.txt)).
- **Safe & instant A/B compare:** Installs alongside stock `ALAudio`, supports live mid-match `flakaudio stock` toggling, and uninstalls cleanly in one click.

## Downloads
| Platform | File |
|---|---|
| Windows x64 | `flakaudio-ut99-1232-win64.zip` |
| Linux x64 (glibc 2.35+) | `flakaudio-ut99-1232-linux-x64.tar.gz` / `.zip` |
| Linux ARM64 (glibc 2.29+) | `flakaudio-ut99-1232-linux-arm64.tar.gz` / `.zip` |
| macOS (Apple Silicon) | `flakaudio-ut99-1232-macos-arm64.zip` |

Verify downloads against `CHECKSUMS.sha256`.
