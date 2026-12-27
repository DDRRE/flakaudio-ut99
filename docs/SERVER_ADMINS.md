# FlakAudio: Guide for Server Admins

[Back to the main page](../README.md) &nbsp;&middot;&nbsp; Questions? [Join our Discord](https://discord.gg/F46TmyydXJ)

---

## Quick Setup (`FlakAudioServer`, v1.5+)

`FlakAudioServer` is an **optional** package that unlocks the full potential of FlakAudio online. FlakAudio works on servers without it too. It lets you decide what FlakAudio players hear on your server (full acoustics up to `7 LUDICROUS`, on ACE servers too, or Competitive mode for everyone) and enables online Bullet Whizz for all five supported weapons (Sniper Rifle, Minigun, Enforcer, Shock Rifle, and InstaGib) for players running effective `7 LUDICROUS` with Competitive mode off (very slow connections can suppress online cues).

### Two packages: one for players, one for servers

| Package | Who needs it | What it does |
|:--|:--|:--|
| `FlakAudioPractice` | Players. The FlakAudio installer adds it. | Full-Range Combat Audio in **practice sessions only**: **Start Practice Session > Mutators > FlakAudio: Full-Range Combat Audio (practice)**. It does nothing on a server. |
| `FlakAudioServer` | Servers. A [download of its own](https://github.com/DDRRE/flakaudio-ut99/releases/download/v1.5-beta5-build-1313/flakaudio-server-v1.5-beta-b1313.zip). | Everything on this page. Players do not install it: the game downloads it when they join. |

You can update your server without your players updating FlakAudio, and the other way round. The FlakAudio installer never deletes or changes `FlakAudioServer` files, so it is safe on a PC that also hosts a server.

### 1. Install & Register

Download [FlakAudioServer](https://github.com/DDRRE/flakaudio-ut99/releases/download/v1.5-beta5-build-1313/flakaudio-server-v1.5-beta-b1313.zip) and place `FlakAudioServer.u` and `FlakAudioServer.int` in your server's `System` directory (and on your HTTP redirect if used), then add under `[Engine.GameEngine]` in the server's `UnrealTournament.ini`:

```ini
[Engine.GameEngine]
ServerPackages=FlakAudioServer
ServerActors=FlakAudioServer.FlakAudioServerActor
```

- Requires **469c or newer** on the server.
- **Updating from an earlier beta:** replace `FlakAudioServer.u` and `FlakAudioServer.int` (on your redirect too), add the new rows to your ACE file list, then restart the server.

### 2. Optional Configuration (`System/FlakAudioServer.ini`)

Without this file, the defaults below apply (players keep the quality they chose, even on ACE, and online Bullet Whizz is enabled for all five supported weapons at effective `7 LUDICROUS` with Competitive off; very slow connections can suppress cues). Restart the server after changes.

```ini
[FlakAudioServer.FlakAudioServerActor]
bForceCompetitive=False
bAllowGpu=False
bAllowFullRange=False
bAllowWhizz=True
bTagServerName=True
ServerNameTag=[FlakAudio]
ServerNameTagCompetitive=[FlakAudio COMPETITIVE]
bAnnounceJoin=False
bShowLogo=True
JoinMessage=Hear UT99 ray traced: every shot bounces off the real map. FlakAudio, free: https://github.com/DDRRE/flakaudio-ut99
```

| Option | Default | What it does |
|:--|:--|:--|
| `bForceCompetitive` | `False` | `True` locks every FlakAudio v1.5+ player to Competitive mode (with or without ACE). `False` lets players keep their chosen quality up to `7 LUDICROUS`, including on ACE servers. |
| `bAllowGpu` | `False` | `True` allows GPU reverb on ACE servers for players on 5.1, 7.1, or Headphone 3D at effective `7 LUDICROUS` with Competitive off (add `FLAKAUDIOGPU.DLL` and `FLAKAUDIOGPU.SO` to your ACE file list first). Ignored when `bForceCompetitive=True`. |
| `bAllowWhizz` | `True` | `True` enables the server's `ShotLine` relay for all 5 weapons online (effective `7 LUDICROUS`, Competitive off; very slow connections can suppress cues). `False` disables Bullet Whizz (beams and bullets) for all FlakAudio players on your server. |
| `bAllowFullRange` | `False` | `True` lets players hear most weapons and explosions from farther away (effective `7 LUDICROUS`, Competitive off). No weapon is changed, and players without FlakAudio hear the standard game. The FlakAudio menu tells players when it is on. Ignored when `bForceCompetitive=True`. |
| `bShowLogo` | `True` | Shows the FlakAudio logo at the right edge for a few seconds when a player joins. `False` switches it off. |
| `bTagServerName` | `True` | Places `[FlakAudio]` (or `[FlakAudio COMPETITIVE]`) in front of your server name, behind existing bracket tags such as `[IG+]` (for example: `[IG+] [FlakAudio] My Server`). |
| `EffectMap[0..31]` | *(empty)* | Optional custom-weapon mapping, e.g. `EffectMap[0]="Package.EffectClass=RIFLE"` (valid looks: `RIFLE`, `RAPID`, `PISTOL`, `BEAM`, `INSTAGIB`). Weapon authors can also call `FlakAudioServerActor.static.ReportShot(...)` directly on the server. |

### 3. Full-Range Combat Audio on your server

1. Set `bAllowFullRange=True` in `System/FlakAudioServer.ini` and keep `bForceCompetitive=False`.
2. Restart the server.
3. Players hear farther when they play at `7 LUDICROUS` with Competitive mode off.

It tells those players more about where the fight is. If you want everybody to hear the same distance, leave it off. A logged-in admin can type `mutate fullrange status`, `mutate fullrange off` or `mutate fullrange on` in the console. On and off last until the map changes.

### "Package version mismatch" when a player joins

The player has an earlier beta and played a practice session with Full-Range before joining, so the game still holds another copy of `FlakAudioServer`. Restarting the game fixes it. From BETA 5 on, practice uses `FlakAudioPractice`: pick the mutator that ends in "(practice)" and this no longer happens.

---

## Anti-Cheat (ACE) Servers

### Fallback Behavior When No Server Override Applies
- Players hear **Original sound** (default) or **Classic EAX** on the 33 original maps where `.eal` files were extracted locally by setup from Creative's unmodified patch installers (`uteaxdm.exe` and `uteaxctf.exe`; `.eal` files themselves are never redistributed).
- **GPU reverb is not loaded** (`FlakAudioGpu` stays untouched).
- Players' saved settings are never overwritten and return automatically when they leave.

> [!IMPORTANT]
> ACE refuses files it does not recognize and may kick players until the release's rows are added to your ACE file list. Add the rows **before** players install a new build.

### Where to Put the ACE File-List Rows (Works Across ACE Releases)

If your server runs `FlakAudioServer`, copy the ready-made `ACEFileList-FlakAudioServer.txt` from the FlakAudioServer download directly into `System/ACEFileList-FlakAudioServer.txt` so it survives ACE's own automatic list updates:

- **File:** `System/ACEFileList-FlakAudioServer.txt` (ready to copy in the FlakAudioServer download)
- **Line endings:** Windows line endings (**CRLF**)
- **First line (required):** Must start with `#` at column 1:

```text
# FLAKAUDIO
```

> [!WARNING]
> **Do not omit the `#` on the first line.** Without `#`, ACE rejects the file with `Malformed filelist` in the server log.

- **Multiple platforms or builds:** Keep one `# FLAKAUDIO` header at line 1 and append rows from `files/server-admin/SERVER_ADMIN_ACE.txt` for additional platforms or builds beneath it in the same CRLF file.
- **Restart the server after you change the list.** ACE reads it only at a map change or a restart, and an empty server does not change its map.
- ACE loads `System/ACEFileList-FlakAudioServer.txt` automatically when `FlakAudioServer` is in its checked packages list. Verify in the server log after restart.
- ACE PackageHelper's informational line about `native function 548` (`FastTrace`) in `FlakAudioServer.FlakShotRelay.Deliver` (`RemoteRole=ROLE_None`) is expected and causes no kick. It is a server-only wall check so shots behind walls are never sent to clients, and it never runs on clients.
- `FLAKAUDIOSERVER.U` is needed only if your server runs `FlakAudioServer`.
- `FLAKAUDIOPRACTICE.U` belongs to the player package. Keep its row in the list too.
- `FLAKAUDIOGPU.DLL` and `FLAKAUDIOGPU.SO` are needed only when `bAllowGpu=True`.
- `ACETweakList.txt` needs no rule for FlakAudio.

If your server does **not** run `FlakAudioServer`, paste the release's rows from `files/server-admin/SERVER_ADMIN_ACE.txt` directly into `System/ACEFileList.txt`.

### Server-Name Policy vs Package Policy (ACE Servers)

1. **Server name (no server package needed):**
   - Include `FlakAudio` anywhere in `ServerName` to allow full sound from the next map (GPU reverb stays off):
     ```ini
     [Engine.GameReplicationInfo]
     ServerName=My Server | FlakAudio
     ```
   - Include `FlakAudio Competitive` in `ServerName` to do the opposite and enforce Competitive mode for every FlakAudio v1.5+ player.
2. **`FlakAudioServer` package (recommended):** Load `FlakAudioServer` with default settings (`bForceCompetitive=False`). Only the package can also enable `bAllowGpu=True` (for 5.1, 7.1, or Headphone 3D at effective `7 LUDICROUS` with Competitive off), lock everyone with `bForceCompetitive=True`, or enable online Bullet Whizz for all five supported weapons (`bAllowWhizz=True`; effective `7 LUDICROUS`, Competitive off; very slow connections can suppress cues).

---

## `ACEFileList` Entries

### Current Beta Pre-Release
Copy the ready-made `ACEFileList-FlakAudioServer.txt` from the FlakAudioServer download directly into `System/ACEFileList-FlakAudioServer.txt` (generated from the release's binaries with `# FLAKAUDIO` at column 1 and Windows CRLF line endings). To merge rows from multiple platforms or builds, or to paste into `ACEFileList.txt`, copy the `<FileName> <Size> <MD5> <Identifier>` rows from `files/server-admin/SERVER_ADMIN_ACE.txt`.

### v1.0 (build 1232): entries for players who still use it

```text
# FLAKAUDIO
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
```

---

<sub>&copy; 2026 DDRRE / Snir Hassidim. All rights reserved. Independent project, unaffiliated with Epic Games or OldUnreal.</sub>
