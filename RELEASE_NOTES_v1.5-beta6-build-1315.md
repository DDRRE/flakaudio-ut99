# FlakAudio v1.5 BETA 6 (build 1315) · Pre-Release

**Real-Time Ray-Traced Audio for Unreal Tournament (1999)** · [Release Assets][beta]

[beta]: https://github.com/DDRRE/flakaudio-ut99/releases/tag/v1.5-beta6-build-1315
[win64]: https://github.com/DDRRE/flakaudio-ut99/releases/download/v1.5-beta6-build-1315/flakaudio-v1.5-beta-b1315-win64.zip
[lin64]: https://github.com/DDRRE/flakaudio-ut99/releases/download/v1.5-beta6-build-1315/flakaudio-v1.5-beta-b1315-linux-x64.zip
[linarm64]: https://github.com/DDRRE/flakaudio-ut99/releases/download/v1.5-beta6-build-1315/flakaudio-v1.5-beta-b1315-linux-arm64.zip
[macarm64]: https://github.com/DDRRE/flakaudio-ut99/releases/download/v1.5-beta6-build-1315/flakaudio-v1.5-beta-b1315-macos-arm64.zip
[server]: https://github.com/DDRRE/flakaudio-ut99/releases/download/v1.5-beta6-build-1315/flakaudio-server-v1.5-beta-b1315.zip
[checksums]: https://github.com/DDRRE/flakaudio-ut99/releases/download/v1.5-beta6-build-1315/CHECKSUMS.sha256

> [!NOTE]
> **Playing on an ACE server?** This beta is not ACE-approved yet and may kick until approval lands or the server admin adds this build's rows to `ACEFileList-FlakAudioServer.txt` or `ACEFileList.txt`.
>
> Switch to the original driver in the game: **Mod > FlakAudio**, press **Change** next to Audio driver, pick **OpenAL**. The game restarts and you are set. Switch back the same way.

## What's New in BETA 6 (build 1315)

- **Your graphics card keeps working on ACE servers, and after you leave one.** No game restart, and no server setting any more. ACE servers without `FlakAudio` in the name and without `FlakAudioServer` still play Original sound or Classic EAX.
- **One ACE list for admins:** copy `ACEFileList-FlakAudioServer.txt` from the server download. The ready-made list covers BETA 5 and BETA 6 players on every platform. The GPU files are always needed in it now.
- **Update the server file and the ACE list together.** BETA 5 players can still join; on ACE servers they need BETA 6 to use the graphics card.
- **More reliable sound output:** FlakAudio picks 44.1 or 48 kHz to match your sound device more reliably, and music recovers better when the output reopens.
- **Kill Confirm** is stricter about which death cry belongs to your kill.
- **Three clear server browser tags:** Servers running `FlakAudioServer` now show `[FlakAudio FULL]` when Competitive is off and both Bullet Whizz and Full-Range Combat Audio are live, `[FlakAudio]` when Competitive is off and either is off, or `[FlakAudio COMPETITIVE]` when `bForceCompetitive=True`.
- **In-game label:** Menu and log read `v1.5 BETA`.

Coming from an earlier beta? Run the new installer over it. In Mutators, use only the entry that ends in "(practice)".

## Downloads

Pick your package under **Assets** below. Requires 64-bit Unreal Tournament (1999) with [OldUnreal patch 469f-rc8 or newer](https://github.com/OldUnreal/UnrealTournamentPatches/releases) (Windows and Linux also support `469f-rc7`).

| Platform | v1.5 BETA 6 (build 1315) |
| --- | --- |
| **Windows** (x64) | [flakaudio-v1.5-beta-b1315-win64.zip][win64] |
| **Linux** (x64, glibc 2.35+) | [flakaudio-v1.5-beta-b1315-linux-x64.zip][lin64] |
| **Linux** (ARM64, glibc 2.29+) | [flakaudio-v1.5-beta-b1315-linux-arm64.zip][linarm64] |
| **macOS** (Apple Silicon, patch 469f-rc8+) | [flakaudio-v1.5-beta-b1315-macos-arm64.zip][macarm64] |
| **Servers** (any platform, optional) | [flakaudio-server-v1.5-beta-b1315.zip][server] |
| **Checksums** | [`CHECKSUMS.sha256`][checksums] |

Extract outside your UT folder, run `INSTALL.bat` on Windows or `./install.sh` on Linux and macOS, then open **Mod > FlakAudio**.

## Highlights

**Try effective 7 LUDICROUS with Competitive mode off** in a Practice session. Fire a rocket around a corner, then listen as a door slides shut.

- **FIREBALL** delivers sound bending and energy laws, like in a movie: on supported maps at effective 7 LUDICROUS (Competitive off), sound bends around corners and through openings, thick walls hold back more sound, and connected rooms share bass (falls back cleanly on unsupported maps).
- **CONTINUOUS** follows doors, lifts, and moving geometry in one live room model at effective 7 LUDICROUS (Competitive off), **no jumps** as openings change.
- **Bullet Whizz** cracks near misses past your ear at effective 7 LUDICROUS (Competitive off). Pick Subtle (default), Cinematic, or Off. Practice covers all bullets and beams; online without a server package covers Shock and InstaGib beams plus clear Sniper shots; `FlakAudioServer` adds Minigun and Enforcer too (all five supported weapons; servers can disable it; very slow connections can suppress online cues).
- **Full-Range Combat Audio** extends the reach of most weapons and explosions in Practice sessions and on servers that allow it (effective 7 LUDICROUS, Competitive off).

### Mix, Headphones & Servers

- **Ear-Shape Wizard & Headphone 3D:** Open **Mod > FlakAudio > Find my ear shape** for a short guided listening test across bundled open head models (requires Headphone 3D on and Quality at Automatic or LOW and up).
- **FlakAudio ECLIPSE:** Default music upmixer for 5.1, 7.1, and Headphone 3D with Default, Wider, and Widest width controls.
- **Room Sound & Arena Mode:** From LOW up (Competitive off), dial from small and tight all the way to Arena Mode, with per-profile mixes for Night, Home theater, and Audiophile (Bigger requires effective 7 LUDICROUS on 5.1, 7.1, or Headphone 3D).
- **Kill Confirm:** Accents an enemy death cry when your client receives and can identify it (LOW and up, Competitive off; see Known Issues for online limits).
- **Far Blasts:** Distant Redeemers hit much harder and shock combos a little harder, with the **same hearing range** (LOW and up, Competitive off). Sustained own fire is also easier on the ears, and the announcer cuts through heavy gunfire outside Night.
- **Volume Mix:** Adjust music, own fire, pickups, announcer, voices and taunts, and ambience live while enemy footsteps, weapons, and pain cues stay at normal levels.
- **`FlakAudioServer`, optional:** Unlocks the full potential of FlakAudio online. Lets players keep their chosen quality even on ACE or lets admins lock everyone to Competitive. Without a server override on ACE, FlakAudio falls back to Original sound (default) or Classic EAX on the 33 original maps where `.eal` files were extracted locally from Creative's unmodified patch installers.

**Instant A/B compare in a match:** press `~`, run `set input F8 flakaudio stock`, and tap **F8**.

### GPU Reverb & Latency

At effective **7 LUDICROUS** with Competitive off on **5.1, 7.1, or Headphone 3D**, Windows x64 runs GPU room reverb via DirectX 12 (with Vulkan fallback or explicit Vulkan), Linux x64 Vulkan is experimental, and Linux ARM64 runs on the CPU.

LUDICROUS uses a **48 ms** buffer by default so the room mix stays ready without stalling heavy fights. Turn on Low latency for earlier playback. ULTRA and lower levels have no extra buffer.

## Coming in v2.0

- Hardware ray tracing on RT cores (DXR / Vulkan RT)
- FIREBALL discrete reflections
- Custom-map Room Baker
- Third-order reflections
- Further performance tuning

## Known Issues

- **ACE anti-cheat:** Not ACE-approved yet; ACE servers may kick you until approved or whitelisted locally. Switch to the original driver in **Mod > FlakAudio** first.
- **Online Kill Confirm:** Online servers may omit victim attribution on nearby death cries and do not relay distant death cries, so Kill Confirm online triggers only when your client receives and can identify the cry.
- **LUDICROUS weight:** Uses all CPU cores and loads the GPU (on supported systems) and never steps down when frames drop. Use **Automatic** if frames drop or audio breaks up.
- **Low latency at LUDICROUS:** Can cause brief room-sound dropouts on heavy maps such as Curse. Turn it off to restore the 48 ms buffer.
- **Linux x64 Vulkan:** Experimental. The CPU takes over automatically if GPU startup fails.
- **macOS Apple Silicon:** Needs `469f-rc8` or newer.

## Server Admin Setup

On a **469c or newer** server, download [FlakAudioServer][server] and copy `FlakAudioServer.u` and `FlakAudioServer.int` to `System` (and your redirect if used), then add:

```ini
[Engine.GameEngine]
ServerPackages=FlakAudioServer
ServerActors=FlakAudioServer.FlakAudioServerActor
```

**Running ACE?** Copy `ACEFileList-FlakAudioServer.txt` from the same download into the server's `System` folder and restart. The ready-made list covers BETA 5 and BETA 6 players on every platform. `FLAKAUDIOGPU.DLL` and `FLAKAUDIOGPU.SO` are always needed, also in Competitive mode.

**Full-Range Combat Audio** is your choice: set `bAllowFullRange=True` in `System/FlakAudioServer.ini`. The FlakAudio menu tells players when it is on.

Defaults: players keep their own quality (`bForceCompetitive=False`), hear bullets whizz past online for all five supported weapons (`bAllowWhizz=True`), see the join logo (`bShowLogo=True`), and get automatic server tagging (`bTagServerName=True`).

| Server browser tag | INI key | When it appears |
| --- | --- | --- |
| **`[FlakAudio FULL]`** | `ServerNameTagFull` | Competitive off (`bForceCompetitive=False`) and both Bullet Whizz and Full-Range Combat Audio are live on the server. |
| **`[FlakAudio]`** | `ServerNameTag` | Competitive off, and either Bullet Whizz or Full-Range Combat Audio (or both) is off. |
| **`[FlakAudio COMPETITIVE]`** | `ServerNameTagCompetitive` | `bForceCompetitive=True` (Competitive wins over everything). |

Set `bTagServerName=False` to disable automatic tagging; an existing `FlakAudioServer.ini` without `ServerNameTagFull` defaults to `"[FlakAudio FULL]"`. The [server guide](https://github.com/DDRRE/flakaudio-ut99/blob/main/docs/SERVER_ADMINS.md) has the three-step setup and cross-version notes.

## Discord and Feedback

Join our [Discord](https://discord.gg/F46TmyydXJ) or open an [issue](https://github.com/DDRRE/flakaudio-ut99/issues). Include the map, what you heard, your OS, speaker/headphone setup, quality level, and `System/UnrealTournament.log`.

## Credits & License

FlakAudio is made by **DDRRE / Snir Hassidim**. **Proprietary freeware** for personal, non-commercial use. All rights reserved.

- Built against the OldUnreal 469 ALAudio SDK, with output through OpenAL Soft. Independent project, unaffiliated with Epic Games or OldUnreal.
- `FlakEalMan` is based on [senneschall/EalMan](https://github.com/senneschall/EalMan) under the GNU LGPL 2.1.
- Bundled ear models derive from MIT KEMAR, SADIE II (University of York, Apache 2.0), and HUTUBS (TU Berlin, CC BY 4.0).
- Creative's original EAX patch installers (`uteaxdm.exe` and `uteaxctf.exe`) are redistributed unmodified solely to extract `.eal` files locally during setup.
