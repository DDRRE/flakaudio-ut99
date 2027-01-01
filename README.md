<p align="center">
  <img src="assets/flakaudio-logo.png" alt="FlakAudio" width="300">
</p>

<h2 align="center">Real-time ray-traced audio for Unreal Tournament (1999)</h2>

<p align="center">
  Every room gets its own acoustics, live while you play.<br>
  Hear it bounce off the walls, ring through the halls and come around the corner.
</p>

<p align="center">
  <a href="https://github.com/DDRRE/flakaudio-ut99/releases/tag/v1.5-beta6-build-1315"><img src="https://img.shields.io/badge/Beta-v1.5_BETA_6-FFC400?style=for-the-badge&labelColor=1b1c1f" alt="Get v1.5 BETA 6"></a>
  <a href="https://discord.gg/F46TmyydXJ"><img src="https://img.shields.io/badge/Discord-Join_us-5865F2?style=for-the-badge&logo=discord&logoColor=white&labelColor=1b1c1f" alt="Join the Discord"></a>
  <img src="https://img.shields.io/badge/Windows_%7C_Linux_%7C_macOS-1b1c1f?style=for-the-badge" alt="Windows, Linux and macOS">
</p>

<p align="center">
  <a href="#download">Download</a> &nbsp;&middot;&nbsp;
  <a href="#features">Features</a> &nbsp;&middot;&nbsp;
  <a href="#getting-started">Getting started</a> &nbsp;&middot;&nbsp;
  <a href="#faq">FAQ</a> &nbsp;&middot;&nbsp;
  <a href="docs/SERVER_ADMINS.md">Server admins</a> &nbsp;&middot;&nbsp;
  <a href="https://discord.gg/F46TmyydXJ">Discord</a>
</p>

---

[beta]: https://github.com/DDRRE/flakaudio-ut99/releases/tag/v1.5-beta6-build-1315
[win64]: https://github.com/DDRRE/flakaudio-ut99/releases/download/v1.5-beta6-build-1315/flakaudio-v1.5-beta-b1315-win64.zip
[lin64]: https://github.com/DDRRE/flakaudio-ut99/releases/download/v1.5-beta6-build-1315/flakaudio-v1.5-beta-b1315-linux-x64.zip
[linarm64]: https://github.com/DDRRE/flakaudio-ut99/releases/download/v1.5-beta6-build-1315/flakaudio-v1.5-beta-b1315-linux-arm64.zip
[macarm64]: https://github.com/DDRRE/flakaudio-ut99/releases/download/v1.5-beta6-build-1315/flakaudio-v1.5-beta-b1315-macos-arm64.zip
[server]: https://github.com/DDRRE/flakaudio-ut99/releases/download/v1.5-beta6-build-1315/flakaudio-server-v1.5-beta-b1315.zip

## Download

| Platform | v1.5 BETA 6 (build 1315) |
| --- | --- |
| **Windows** (x64) | [Download][win64] |
| **Linux** (x64, glibc 2.35+) | [Download][lin64] |
| **Linux** (ARM64, glibc 2.29+) | [Download][linarm64] |
| **macOS** (Apple Silicon, patch 469f-rc8+) | [Download][macarm64] |
| **Servers** (any platform, optional) | [FlakAudioServer][server] |

Needs Unreal Tournament with [OldUnreal patch 469f-rc7](https://github.com/OldUnreal/UnrealTournamentPatches/releases) or newer.
[Release notes and checksums][beta]

Playing on servers with ACE anti-cheat? The beta is not approved there yet, [read this first](#known-issues).

## Features

<img src="assets/rays.webp" width="100%" alt="One blast in Deck16, Facing Worlds and Eternal Cave in slow motion: gold is the first bounce of the sound, blue the second">

<table>
<tr>
<td width="50%" valign="top">
  <img src="assets/icons/fireball.svg" width="40" height="40" alt="Sound bending around a wall">
  <h3>FIREBALL</h3>
  <p><b>Sound bending and energy laws, like in a movie.</b> A rocket goes off around the corner: sound bends through the opening, thick walls hold more back, and connected rooms share bass.<sup>1</sup></p>
</td>
<td width="50%" valign="top">
  <img src="assets/icons/continuous.svg" width="40" height="40" alt="Smooth wave between sliding doors">
  <h3>CONTINUOUS</h3>
  <p>Listen as a door slides open. First a sliver of the next room leaks through, then the whole fight fills the gap. One live room model follows doors, lifts, and moving geometry, with <b>no jumps</b> as openings change.<sup>1</sup></p>
</td>
</tr>
<tr>
<td width="50%" valign="top">
  <img src="assets/icons/whizz.svg" width="40" height="40" alt="A shot passing an ear">
  <h3>Bullet Whizz</h3>
  <p>Close-shave bullets and beams crack and whizz past your ear. Pick <b>Subtle</b> (default), <b>Cinematic</b>, or Off. Practice covers all bullets and beams; online without a server package covers Shock and InstaGib beams plus clear Sniper shots, and <code>FlakAudioServer</code> adds Minigun and Enforcer too. Servers can disable it.<sup>1</sup></p>
</td>
<td width="50%" valign="top">
  <img src="assets/icons/ear-wizard.svg" width="40" height="40" alt="Headphones around an ear">
  <h3>Ear-Shape Wizard &amp; Headphone 3D</h3>
  <p>True directional sound on any pair of headphones. Open <b>Mod &gt; FlakAudio</b> and run <b>Find my ear shape</b> for a short guided listening test across bundled open head models (Headphone 3D on, Automatic or LOW and up).</p>
</td>
</tr>
<tr>
<td width="50%" valign="top">
  <img src="assets/icons/eclipse.svg" width="40" height="40" alt="Solar ring in a surround field">
  <h3>FlakAudio ECLIPSE</h3>
  <p>Leads and drums stay up front while the soundtrack opens up around you. The default music upmixer for 5.1, 7.1, and <b>Headphone 3D</b>, with <b>Default</b>, <b>Wider</b>, and <b>Widest</b> width controls, plus All-channel stereo, Stereo (L+R), and Off.</p>
</td>
<td width="50%" valign="top">
  <img src="assets/icons/rooms.svg" width="40" height="40" alt="Sound bouncing through a doorway">
  <h3>Rooms, Room Sound Slider &amp; Arena Mode</h3>
  <p>From LOW up (Competitive off), slide from small and tight all the way right for <b>Arena Mode</b>, with separate mixes for Night, Home theater, and Audiophile. <b>109 maps</b> include authored room data, and custom maps also run.<sup>1</sup></p>
</td>
</tr>
<tr>
<td width="50%" valign="top">
  <img src="assets/icons/killconfirm.svg" width="40" height="40" alt="Acoustic pulse in a crosshair">
  <h3>Kill Confirm &amp; Far Blasts</h3>
  <p><b>Kill Confirm:</b> accents an enemy death cry when your client receives and can identify it (LOW and up, Competitive off; see Known issues for online limits).<br><br><b>Far Blasts:</b> distant Redeemers hit much harder and shock combos a little harder at the <b>same hearing range</b>, sustained own fire is easier on the ears, and the announcer cuts through heavy gunfire outside Night.</p>
</td>
<td width="50%" valign="top">
  <img src="assets/icons/servers.svg" width="40" height="40" alt="Server stack broadcasting a signal">
  <h3>FlakAudio<wbr>Server</h3>
  <p><b>Optional, for servers: unlocks the full potential of FlakAudio online.</b> Players need nothing extra, and FlakAudio works on servers without it too.<br><br>With it, players keep their full quality and GPU room reverb even on ACE servers, and hear <b>Bullet Whizz</b> from all five hitscan weapons. Prefer a level field? One switch puts everyone on Competitive. Your server shows <b>[FlakAudio]</b>, <b>[FlakAudio FULL]</b>, or <b>[FlakAudio COMPETITIVE]</b> in the browser. <a href="#for-server-admins">See server options</a>.<br><br><b>Full-Range Combat Audio</b> lets you hear the fight across the whole map. It works in Practice, and on your server when you switch it on.</p>
</td>
</tr>
<tr>
<td width="50%" valign="top">
  <img src="assets/icons/competitive.svg" width="40" height="40" alt="Shield with equalizer bars">
  <h3>Competitive Mode &amp; ACE Fair Play</h3>
  <p>Matches standard enemy hearing range and volume; ULTRA and LUDICROUS play as VERY HIGH.<br><br>On ACE servers when no server override applies, FlakAudio falls back to <b>Original sound</b> (default) or <b>Classic EAX</b> on the 33 original maps where <code>.eal</code> files were extracted locally from the unmodified Creative patch installers.</p>
</td>
<td width="50%" valign="top">
  <img src="assets/icons/platforms.svg" width="40" height="40" alt="Monitor with a processor">
  <h3>GPU Reverb &amp; Latency</h3>
  <p>Windows x64 runs GPU room reverb via DirectX 12 (with Vulkan fallback or explicit Vulkan), Linux x64 Vulkan is experimental, and Linux ARM64 uses the CPU. LUDICROUS uses a <b>48 ms</b> buffer by default so the room mix stays smooth, with an optional Low latency toggle.<sup>1</sup></p>
</td>
</tr>
</table>

**Volume Mix** balances music, your own weapons and pickups, the announcer, voices and taunts, and ambience live in-game. Enemy footsteps, weapons, and pain sounds stay at their normal levels.

<sub><sup>1</sup> <b>Requirements:</b> FIREBALL (supported maps; falls back cleanly elsewhere), CONTINUOUS, Bullet Whizz (very slow connections can suppress online cues), Full-Range Combat Audio, double-bounce echoes, and GPU reverb require effective <b>7 LUDICROUS</b> with <b>Competitive off</b>. Real-time echoes at ULTRA, double-bounce echoes, GPU reverb, Automatic LUDICROUS, and Bigger room sound also require <b>5.1, 7.1, or Headphone 3D</b> (stereo speakers still get FlakAudio room sound).</sub>

## Pick Your Quality

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="assets/diagrams/quality-ladder-dark.svg">
  <img width="100%" src="assets/diagrams/quality-ladder-light.svg" alt="Automatic (-1) adapts to load. Manual levels run from 0 STOCK and 1 CLASSIC through 2 to 5 LOW to VERY HIGH, 6 ULTRA, and 7 LUDICROUS.">
</picture>

Start with **Automatic**. It steps down smoothly when your PC gets busy; enable **Allow LUDICROUS in Automatic** to step up when you have headroom.<sup>1</sup> Manual levels run from **0 STOCK** (original audio) and **1 CLASSIC** (classic `.eal` files) through **2-5 LOW to VERY HIGH** (room reverb), **6 ULTRA** (live echoes), and **7 LUDICROUS** (FIREBALL, CONTINUOUS, Bullet Whizz, GPU reverb).

## Now in Beta vs Coming in v2.0

| Live in this Beta | Coming in v2.0 |
| --- | --- |
| Real-time ray-traced map audio (CPU) + GPU room reverb at LUDICROUS<sup>1</sup> | Hardware ray tracing on RT cores (DXR / Vulkan RT) |
| FIREBALL sound bending and room energy laws<sup>1</sup> | FIREBALL discrete reflections |
| Double-bounce echoes at LUDICROUS<sup>1</sup> | Third-order reflections |
| Authored room data for 109 maps (custom maps also run) | Custom-map Room Baker |
| Automatic quality scaling and optional Low latency | Further performance tuning |
| Windows x64, Linux x64, Linux ARM64 and macOS Apple Silicon | |

## Known Issues

- **ACE anti-cheat:** The beta is not ACE-approved yet, so servers with ACE may kick you unless the admin added this build. Switch to the original driver in the game: **Mod > FlakAudio**, press **Change** next to Audio driver, pick **OpenAL**. The game restarts and you are set. Switch back the same way.
- **Online Kill Confirm:** Online servers may omit victim attribution on nearby death cries and do not relay distant death cries, so Kill Confirm online triggers only when your client receives and can identify the cry.
- **LUDICROUS weight:** LUDICROUS uses all CPU cores and loads the GPU (on supported systems) and never steps down when frames drop. Use **Automatic** if performance drops or audio breaks up.
- **Low latency at LUDICROUS:** Turning Low latency on can cause brief room-sound dropouts on heavy maps such as Curse. Turn it off to restore the 48 ms buffer.
- **Linux x64 Vulkan:** Experimental. The CPU takes over automatically if GPU startup fails.
- **macOS Apple Silicon:** Needs `469f-rc8` or newer.

## Getting Started

1. **Check your game.** Requires 64-bit Unreal Tournament (1999) with [OldUnreal patch 469f-rc8 or newer](https://github.com/OldUnreal/UnrealTournamentPatches/releases) (Windows and Linux also support `469f-rc7`).
2. **Extract outside your UT folder** and run `INSTALL.bat` on Windows or `./install.sh` on Linux and macOS.
3. **Play.** Open **Mod > FlakAudio** in-game. On analog headphones, turn Headphone 3D on and disable OS/headset virtual surround.
4. **Compare it live.** Press `~`, type `set input F8 flakaudio stock`, then tap **F8** in a match to flip between FlakAudio and the original sound.

## FAQ

<details>
<summary><b>How can I tell which features are active right now?</b></summary>

Press `~` and type `flakaudio features` to see what is active and why anything else is off. Use `flakaudio status` for a live summary.

</details>

<details>
<summary><b>Does installing replace the original sound driver?</b></summary>

No. FlakAudio installs alongside the stock driver and never overwrites it. The uninstaller puts everything back cleanly.

</details>

<details>
<summary><b>How do I use Full-Range Combat Audio?</b></summary>

Set Quality to **7 LUDICROUS** with Competitive mode off, then open **Start Practice Session > Mutators** and activate **FlakAudio: Full-Range Combat Audio (practice)**. Online it works on servers that run FlakAudioServer and allow it; the FlakAudio menu tells you when it is on.

</details>

<details>
<summary><b>Why does audio pause briefly when changing Headphone 3D or ear shapes?</b></summary>

Changing Headphone 3D, ear shape, or output device briefly reopens the audio output.

</details>

## For Server Admins

`FlakAudioServer` is an **optional** package that unlocks the full potential of FlakAudio online. Your players need no extra download step, and players without FlakAudio hear the normal game.

On a **469c or newer** server, download [FlakAudioServer][server] and copy `FlakAudioServer.u` and `FlakAudioServer.int` to `System` (and your redirect if used), then add:

```ini
[Engine.GameEngine]
ServerPackages=FlakAudioServer
ServerActors=FlakAudioServer.FlakAudioServerActor
```

**Running ACE?** Copy `ACEFileList-FlakAudioServer.txt` from the same download into the server's `System` folder, add our rows to that file if you already have one, and restart. The ready-made list covers BETA 5 and BETA 6 players on every platform. The GPU files in it are always needed. More in the [full guide](docs/SERVER_ADMINS.md).

| Setting (default) | What it does |
| --- | --- |
| `bForceCompetitive=False` | Players keep their own quality, even on ACE. Set `True` to lock everyone to Competitive mode. |
| `bAllowWhizz=True` | Players hear bullets whizz past online, with all five hitscan weapons. |
| `bAllowFullRange=False` | Set `True` to let players at LUDICROUS (Competitive off) hear most weapons and explosions from farther away. |
| `bShowLogo=True` | Shows the FlakAudio logo for a few seconds when a player joins. |
| `bTagServerName=True` | Places `[FlakAudio]`, `[FlakAudio FULL]`, or `[FlakAudio COMPETITIVE]` in front of your server name (behind existing tags like `[IG+]`). |

What the server browser tags mean for what you hear: **`[FlakAudio FULL]`** = full quality + Bullet Whizz + Full-Range; **`[FlakAudio]`** = full quality with Whizz and/or Full-Range off; **`[FlakAudio COMPETITIVE]`** = Competitive mode enforced.

| Server browser tag | INI key (default) | When it appears |
| --- | --- | --- |
| **`[FlakAudio FULL]`** | `ServerNameTagFull` | Competitive off (`bForceCompetitive=False`) and both Bullet Whizz and Full-Range Combat Audio are live on the server. |
| **`[FlakAudio]`** | `ServerNameTag` | Competitive off, and either Bullet Whizz or Full-Range Combat Audio (or both) is off. |
| **`[FlakAudio COMPETITIVE]`** | `ServerNameTagCompetitive` | `bForceCompetitive=True` (Competitive wins over everything). |

Set `bTagServerName=False` to disable automatic tagging. An existing `FlakAudioServer.ini` without `ServerNameTagFull` defaults to `"[FlakAudio FULL]"`.

Without the package, put `FlakAudio` (one word) in `ServerName` to allow full sound or `FlakAudio Competitive` to set Competitive mode. On an ACE server, also save our list under the name that matches your ACE version, for example `ACEFileList-ACEv14g.txt`, or FlakAudio players are kicked ([how to](docs/SERVER_ADMINS.md#without-flakaudioserver)). For custom weapons, map effect classes with `EffectMap[0]="Package.EffectClass=RIFLE"` (or call `ReportShot` on the server). **[Read the full server admin guide](docs/SERVER_ADMINS.md).**

## Discord and Bug Reports

Join our [Discord](https://discord.gg/F46TmyydXJ) or open an [issue](https://github.com/DDRRE/flakaudio-ut99/issues). Include the map, what you heard, your OS, speaker/headphone setup, quality level, and `System/UnrealTournament.log`.

## Credits & License

FlakAudio is made by **DDRRE / Snir Hassidim**. **Proprietary freeware** for personal, non-commercial use. All rights reserved.

- Built against the OldUnreal 469 ALAudio SDK, with output through OpenAL Soft. Independent project, unaffiliated with Epic Games or OldUnreal.
- `FlakEalMan` is based on [senneschall/EalMan](https://github.com/senneschall/EalMan) under the GNU LGPL 2.1.
- Bundled ear models derive from MIT KEMAR, SADIE II (University of York, Apache 2.0), and HUTUBS (TU Berlin, CC BY 4.0).
- Creative's original EAX patch installers (`uteaxdm.exe` and `uteaxctf.exe`) are redistributed unmodified solely to extract `.eal` files locally during setup.

---

<sub>&copy; 2026 DDRRE / Snir Hassidim. All rights reserved. Independent project, unaffiliated with Epic Games or OldUnreal.</sub>
