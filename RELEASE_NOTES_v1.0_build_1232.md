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

## ACE Anti-Cheat Whitelisting (`ACEFileList` MD5 Hashes)
Paste into `ACEFileList.txt` or `System/ACEFileList-ACEv14g.txt` (with a header identifier line on top, e.g. `FLAKAUDIO_1232` — tab-separated `<FileName> <Size> <MD5> <Identifier>`):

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

> **Note:** ACE v1.4g `ACETweakList.txt` does not currently evaluate `UAudioSubsystem` properties, so FlakAudio automatically enforces Competitive mode on ACE servers by default (and already exposes read-only `FlakAudio.FlakAudioSubsystem.CompetitiveActive` for future ACE support). Permissive ACE servers can opt out via `ServerName` or `FlakAudioAllowFull.u`.
