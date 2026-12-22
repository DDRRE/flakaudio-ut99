# FlakAudio: guide for server admins

[Back to the main page](../README.md) | Questions? [Join the Discord](https://discord.gg/F46TmyydXJ)

## How it behaves with ACE

FlakAudio automatically detects ACE anti-cheat on any server and **fails closed** into Competitive mode (disabling extra spatial reflection cues and pausing `FlakAudioGpu.dll`, without modifying the player's `.ini`).

- **Whitelisting (Required for ACE servers):** Paste the entries below into your server's `ACEFileList.txt`, or into **`System/ACEFileList-ACEv14g.txt`** on ACE v1.4g+ (with a list identifier line at the top, e.g. `FLAKAUDIO_1232`) so your entries persist across automatic FileList updates.
- **Note on `ACETweakList.txt`:** Live testing on ACE v1.4g (`bEnableAntiTweak=true`) confirmed that AntiTweak currently checks `.u` package defaults and `URenderDevice` (`Renderer`) live properties, not `UAudioSubsystem` (`Engine->Audio`). FlakAudio already exposes **`FlakAudio.FlakAudioSubsystem.CompetitiveActive`** as a read-only, non-config `UBoolProperty` (`CPF_Const | CPF_EditConst`, refreshed every tick) so TweakList enforcement will work with zero driver changes if ACE adds `Audio` property checks in a future release.
- **Permissive ACE Servers (Optional):** Strict ACE servers need no extra configuration beyond whitelisting the hashes below. Casual ACE servers that want to allow full acoustics (`ULTRA` / `LUDICROUS`) can include `FlakAudio` anywhere in `ServerName` (case-insensitive) or install `FlakAudioAllowFull.u` — see [`FlakAudioAllowFull/SERVER_ADMIN_ACE.txt`](../FlakAudioAllowFull/SERVER_ADMIN_ACE.txt).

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

<sub>&copy; 2026 DDRRE / Snir Hassidim. All rights reserved.</sub>
