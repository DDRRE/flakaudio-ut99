# FlakAudio: Guide for Server Admins

[Back to the main page](../README.md) &nbsp;&middot;&nbsp; Questions? [Join our Discord](https://discord.gg/F46TmyydXJ)

[beta]: https://github.com/DDRRE/flakaudio-ut99/releases/tag/v1.5-beta6-build-1315
[server]: https://github.com/DDRRE/flakaudio-ut99/releases/download/v1.5-beta6-build-1315/flakaudio-server-v1.5-beta-b1315.zip

---

## For server admins: three steps

1. **Install `FlakAudioServer`** (requires UT 469c or newer): download [FlakAudioServer][server], copy `FlakAudioServer.u` and `FlakAudioServer.int` to your server's `System` directory (and HTTP redirect if used), and add under `[Engine.GameEngine]` in `UnrealTournament.ini`:
   ```ini
   ServerPackages=FlakAudioServer
   ServerActors=FlakAudioServer.FlakAudioServerActor
   ```
2. **Add the ACE file list (ACE servers):** copy `ACEFileList-FlakAudioServer.txt` from the download into `System/ACEFileList-FlakAudioServer.txt`. The ready-made list covers BETA 5 and BETA 6 players. If your list also has entries of your own, keep them and add these under the same `# FLAKAUDIO` line. The GPU files (`FLAKAUDIOGPU.DLL` and `FLAKAUDIOGPU.SO`) are **always needed on ACE servers**.
3. **Restart the server.** ACE reads the list only on a map change or restart, and an empty server does not change maps. On an ACE server, the server log must now show `ACE: Reading Additional FileList: ./ACEFileList-FlakAudioServer.txt`. If that line is missing, FlakAudio players are kicked a few seconds after they join: see [where to put the rows](#where-to-put-the-ace-file-list-rows-works-across-ace-releases). With defaults, players keep their chosen quality (even on ACE), hear online Bullet Whizz for all five hitscan weapons, and see `[FlakAudio]` in your server name (or `[FlakAudio FULL]` if you also turn on Full-Range Combat Audio).

**ACE server without this package?** You can allow the full sound by server name alone, but the file list then needs [a different file name](#without-flakaudioserver).

---

## Quick Setup (`FlakAudioServer`, v1.5+)

`FlakAudioServer` is an **optional** package that unlocks the full potential of FlakAudio online. FlakAudio works on servers without it too. It lets you decide what FlakAudio players hear on your server (full acoustics up to `7 LUDICROUS`, on ACE servers too, or Competitive mode for everyone) and enables online Bullet Whizz for all five supported weapons (Sniper Rifle, Minigun, Enforcer, Shock Rifle, and InstaGib) for players running effective `7 LUDICROUS` with Competitive mode off (very slow connections can suppress online cues).

### Two packages: one for players, one for servers

| Package | Who needs it | What it does |
|:--|:--|:--|
| `FlakAudioPractice` | Players. The FlakAudio installer adds it. | Full-Range Combat Audio in **practice sessions only**: **Start Practice Session > Mutators > FlakAudio: Full-Range Combat Audio (practice)**. It does nothing on a server. |
| `FlakAudioServer` | Servers. A [download of its own][server]. | Everything on this page. Players do not install it: the game downloads it when they join. |

You can update your server without your players updating FlakAudio, and the other way round. The FlakAudio installer never deletes or changes `FlakAudioServer` files, so it is safe on a PC that also hosts a server.

### 1. Install & Register

Download [FlakAudioServer][server] and place `FlakAudioServer.u` and `FlakAudioServer.int` in your server's `System` directory (and on your HTTP redirect if used), then add under `[Engine.GameEngine]` in the server's `UnrealTournament.ini`:

```ini
[Engine.GameEngine]
ServerPackages=FlakAudioServer
ServerActors=FlakAudioServer.FlakAudioServerActor
```

- Requires **469c or newer** on the server.
- **Updating from an earlier beta:** replace `FlakAudioServer.u` and `FlakAudioServer.int` (on your redirect too), replace `System/ACEFileList-FlakAudioServer.txt` with the one from the same download, then restart the server.

### 2. Optional Configuration (`System/FlakAudioServer.ini`)

Without this file, the defaults below apply (players keep the quality they chose, even on ACE, and online Bullet Whizz is enabled for all five supported weapons at effective `7 LUDICROUS` with Competitive off; very slow connections can suppress cues). Restart the server after changes.

```ini
[FlakAudioServer.FlakAudioServerActor]
bForceCompetitive=False
bAllowFullRange=False
bAllowWhizz=True
bTagServerName=True
ServerNameTag=[FlakAudio]
ServerNameTagFull=[FlakAudio FULL]
ServerNameTagCompetitive=[FlakAudio COMPETITIVE]
bAnnounceJoin=False
bShowLogo=True
JoinMessage=Hear UT99 ray traced: every shot bounces off the real map. FlakAudio, free: https://github.com/DDRRE/flakaudio-ut99
```

| Option | Default | What it does |
|:--|:--|:--|
| `bForceCompetitive` | `False` | `True` locks every FlakAudio v1.5+ player to Competitive mode (with or without ACE). `False` lets players keep their chosen quality up to `7 LUDICROUS`, including on ACE servers. |
| `bAllowWhizz` | `True` | `True` enables the server's `ShotLine` relay for all 5 weapons online (effective `7 LUDICROUS`, Competitive off; very slow connections can suppress cues). `False` disables Bullet Whizz (beams and bullets) for all FlakAudio players on your server. |
| `bAllowFullRange` | `False` | `True` lets players hear most weapons and explosions from farther away (effective `7 LUDICROUS`, Competitive off). No weapon is changed, and players without FlakAudio hear the standard game. The FlakAudio menu tells players when it is on. Ignored when `bForceCompetitive=True`. |
| `bShowLogo` | `True` | Shows the FlakAudio logo at the right edge for a few seconds when a player joins. `False` switches it off. |
| `bTagServerName` | `True` | Places `[FlakAudio]`, `[FlakAudio FULL]`, or `[FlakAudio COMPETITIVE]` in front of your server name, behind existing bracket tags such as `[IG+]` (for example: `[IG+] [FlakAudio] My Server`). Set `False` to disable automatic tagging. |
| `EffectMap[0..31]` | *(empty)* | Optional custom-weapon mapping, e.g. `EffectMap[0]="Package.EffectClass=RIFLE"` (valid looks: `RIFLE`, `RAPID`, `PISTOL`, `BEAM`, `INSTAGIB`). Weapon authors can also call `FlakAudioServerActor.static.ReportShot(...)` directly on the server. |

### Server Browser Tags

| Tag | INI key | When it appears |
|:--|:--|:--|
| **`[FlakAudio FULL]`** | `ServerNameTagFull` | Competitive off (`bForceCompetitive=False`) and both Bullet Whizz and Full-Range Combat Audio are live on the server. |
| **`[FlakAudio]`** | `ServerNameTag` | Competitive off, and either Bullet Whizz or Full-Range Combat Audio (or both) is off. Plain `[FlakAudio]` does not promise Full-Range. |
| **`[FlakAudio COMPETITIVE]`** | `ServerNameTagCompetitive` | `bForceCompetitive=True` (Competitive wins over everything). |

To show `[FlakAudio FULL]`: set `bAllowFullRange=True`, keep `bAllowWhizz=True` and `bForceCompetitive=False`, then restart. The tag also follows a live `mutate fullrange on` or `mutate fullrange off` command. Changes to `bAllowWhizz` take effect after a server restart.

- Set `bTagServerName=False` to disable automatic tagging.
- An existing `FlakAudioServer.ini` without `ServerNameTagFull` defaults to `"[FlakAudio FULL]"`.

### 3. Full-Range Combat Audio on your server

1. Set `bAllowFullRange=True` in `System/FlakAudioServer.ini` and keep `bForceCompetitive=False`.
2. Restart the server.
3. Players hear farther when they play at `7 LUDICROUS` with Competitive mode off.

It tells those players more about where the fight is. If you want everybody to hear the same distance, leave it off. A logged-in admin can type `mutate fullrange status`, `mutate fullrange off` or `mutate fullrange on` in the console. On and off last until the map changes.

### Cross-version compatibility (BETA 5 and BETA 6)

- **Server and player updates:** Update your server file and ACE list together. BETA 5 players can still join; on ACE servers they need BETA 6 to use the graphics card.
- **ACE servers:** The ready-made list covers BETA 5 and BETA 6 players. Nothing to merge.
- **BETA 6 (`build 1315`) clients on a BETA 5 server:** connect and play normally (an ACE server needs the new list first).
- **"Package version mismatch" on older betas:** if a player on an earlier beta played a practice session with Full-Range before joining, restarting the game clears it. From BETA 5 on, practice uses `FlakAudioPractice` ("FlakAudio: Full-Range Combat Audio (practice)") so this no longer happens.

---

## Anti-Cheat (ACE) Servers

### Fallback Behavior When No Server Override Applies
- On an ACE server without `FlakAudioServer` and without `FlakAudio` in `ServerName`, FlakAudio falls back cleanly to **Original sound** (default) or **Classic EAX** on the 33 original maps where `.eal` files were extracted locally by setup from Creative's unmodified patch installers (`uteaxdm.exe` and `uteaxctf.exe`; `.eal` files themselves are never redistributed).
- Players' saved settings are never overwritten and return automatically when they leave, and offline play keeps GPU acceleration after leaving an ACE server.

> [!IMPORTANT]
> ACE refuses files it does not recognize and may kick players until the release's rows are added to your ACE file list. **The GPU file rows (`FLAKAUDIOGPU.DLL` and `FLAKAUDIOGPU.SO`) are now always needed on ACE servers.** Add the rows **before** players install a new build.

### Where to Put the ACE File-List Rows (Works Across ACE Releases)

If your server runs `FlakAudioServer`, the easy way is to copy the ready-made `ACEFileList-FlakAudioServer.txt` from the [FlakAudioServer download][server] directly into `System/ACEFileList-FlakAudioServer.txt` so it survives ACE's own automatic list updates:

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
- ACE reads `System/ACEFileList-FlakAudioServer.txt` only when `FlakAudioServer` is listed in ACE's `UPackages`, next to ACE's own packages. If that list is empty, set `bAutoConfig=true`. Do not make `FlakAudioServer` the only entry: ACE then kicks players.
- After the restart, the server log must show `ACE: Reading Additional FileList: ./ACEFileList-FlakAudioServer.txt`.
- ACE PackageHelper's informational line about `native function 548` (`FastTrace`) in `FlakAudioServer.FlakShotRelay.Deliver` (`RemoteRole=ROLE_None`) is expected and causes no kick. It is a server-only wall check so shots behind walls are never sent to clients, and it never runs on clients.
- `FLAKAUDIOGPU.DLL` (Windows) and `FLAKAUDIOGPU.SO` (Linux) are **always needed** in the ACE file list on Windows and Linux x64 ACE servers, even if a player joins in Competitive mode or falls back to Original sound or Classic EAX, because the GPU module may already be loaded from an offline session.
- `FLAKAUDIOPRACTICE.U` belongs to the player package. Keep its row in the list too.
- `FLAKAUDIOSERVER.U` is needed only if your server runs `FlakAudioServer`.
- `ACETweakList.txt` needs no rule for FlakAudio.

#### Without `FlakAudioServer`

ACE does not read a file named `ACEFileList-FlakAudioServer.txt` when the package is not installed, and FlakAudio players are kicked. Use the name that matches your ACE version instead:

1. Copy `ACEFileList-FlakAudioServer.txt` from the [FlakAudioServer download][server] into the server's `System` folder and rename the copy. For ACE v14g the name is `ACEFileList-ACEv14g.txt`. The server log shows your version in brackets, for example `[ACEv14g]`.
2. If a file with that name is already there, do not replace it. Add our rows (without our first line, `# FLAKAUDIO`) to the end of it.
3. Restart the server. The server log must show `ACE: Reading Additional FileList: ./ACEFileList-ACEv14g.txt`, with your version.

When you update ACE, rename the file to match the new version. ACE before v14g does not read this extra file: update ACE, or paste the rows from `files/server-admin/SERVER_ADMIN_ACE.txt` into `System/ACEFileList.txt`. ACE's automatic update can remove rows from that file.

The list only lets players join. To allow the full sound as well, add `FlakAudio` to the server name, as described next.

### Server-Name Policy vs Package Policy (ACE Servers)

1. **Server name (no server package needed):**
   - ACE also needs our file list under the right name: see [Without FlakAudioServer](#without-flakaudioserver).
   - Include `FlakAudio` (one word) anywhere in `ServerName` to allow full sound from the next map:
     ```ini
     [Engine.GameReplicationInfo]
     ServerName=My Server | FlakAudio
     ```
   - Include `FlakAudio Competitive` in `ServerName` to do the opposite and enforce Competitive mode for every FlakAudio v1.5+ player.
2. **`FlakAudioServer` package (recommended):** Load `FlakAudioServer` with default settings (`bForceCompetitive=False`). The package also lets you lock everyone to Competitive (`bForceCompetitive=True`), enable online Bullet Whizz for all five supported weapons (`bAllowWhizz=True`; effective `7 LUDICROUS`, Competitive off; very slow connections can suppress cues), and opt into online Full-Range Combat Audio (`bAllowFullRange=True`).

---

## `ACEFileList` Entries (v1.5 BETA 6, build 1315)

Copy the ready-made `ACEFileList-FlakAudioServer.txt` from the [FlakAudioServer download][server] directly into `System/ACEFileList-FlakAudioServer.txt` (generated from the build 1315 release binaries with `# FLAKAUDIO` at column 1 and Windows CRLF line endings, covering all ACE-checked FlakAudio binaries and packages including `FLAKAUDIOGPU.DLL` and `FLAKAUDIOGPU.SO`). To allow both BETA 5 and BETA 6 clients on an ACE server at the same time, merge both releases' client file rows under the single `# FLAKAUDIO` header alongside the server's active `FLAKAUDIOSERVER.U` row (or copy `<FileName> <Size> <MD5> <Identifier>` rows from `files/server-admin/SERVER_ADMIN_ACE.txt` on the [release page][beta]).

<!-- Placeholder: paste final build 1315 ACEFileList rows here on release if publishing inline hashes -->

---

<sub>&copy; 2026 DDRRE / Snir Hassidim. All rights reserved. Independent project, unaffiliated with Epic Games or OldUnreal.</sub>
