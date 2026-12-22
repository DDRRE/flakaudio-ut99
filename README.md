<p align="center">
  <img src="assets/flakaudio-logo.png" alt="FlakAudio" width="300">
</p>

<h2 align="center">Real-time ray-traced audio for Unreal Tournament (1999)</h2>

<p align="center">
  Every shot, step and explosion is ray traced through the real map while you play.<br>
  Hear it bounce off the walls, ring through the halls and come around the corner.
</p>

<p align="center">
  <a href="https://github.com/DDRRE/flakaudio-ut99/releases/latest"><img src="https://img.shields.io/github/v/release/DDRRE/flakaudio-ut99?style=for-the-badge&label=Download&color=FFC400&labelColor=1b1c1f" alt="Download the latest release"></a>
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

## Download

| Platform | File |
|:--|:--|
| **Windows** (x64) | [flakaudio-ut99-1232-win64.zip](https://github.com/DDRRE/flakaudio-ut99/releases/latest/download/flakaudio-ut99-1232-win64.zip) |
| **Linux** (x64, glibc 2.35+) | [tar.gz](https://github.com/DDRRE/flakaudio-ut99/releases/latest/download/flakaudio-ut99-1232-linux-x64.tar.gz) or [zip](https://github.com/DDRRE/flakaudio-ut99/releases/latest/download/flakaudio-ut99-1232-linux-x64.zip) |
| **Linux** (ARM64, glibc 2.29+) | [tar.gz](https://github.com/DDRRE/flakaudio-ut99/releases/latest/download/flakaudio-ut99-1232-linux-arm64.tar.gz) or [zip](https://github.com/DDRRE/flakaudio-ut99/releases/latest/download/flakaudio-ut99-1232-linux-arm64.zip) |
| **macOS** (Apple Silicon) | [flakaudio-ut99-1232-macos-arm64.zip](https://github.com/DDRRE/flakaudio-ut99/releases/latest/download/flakaudio-ut99-1232-macos-arm64.zip) |

Needs Unreal Tournament with [OldUnreal patch 469f-rc7](https://github.com/OldUnreal/UnrealTournamentPatches/releases) or newer.
[Release notes](RELEASE_NOTES_v1.0_build_1232.md) | [Checksums](https://github.com/DDRRE/flakaudio-ut99/releases/latest/download/CHECKSUMS.sha256)

## Features

<table>
<tr>
<td width="50%" valign="top">

### Real-time ray tracing
Sound rays run through the actual map geometry, live: walls, floors, ceilings, doorways, corridors, moving doors and lifts, with double-bounce reflections. Big halls ring, small rooms stay tight, walls muffle what is behind them.

</td>
<td width="50%" valign="top">

### Headphones in 3D
Real 3D direction on ordinary headphones, with a choice of head models to match your ears.

</td>
</tr>
<tr>
<td valign="top">

### Surround speakers
Native 2.0, 4.0, 5.1 and 7.1 output. **ECLIPSE** spreads the original soundtrack across 5.1 and 7.1 systems.

</td>
<td valign="top">

### Classic EAX
Restores the original EAX rooms of UT99. Choose `EAX COMPATIBILITY` to hear them as they were.

</td>
</tr>
<tr>
<td valign="top">

### GPU accelerated
On Windows, DirectX 12 async compute moves the heavy acoustics to your graphics card. Any DirectX 12 card works. No RTX card needed.

</td>
<td valign="top">

### Fair by design
Competitive mode keeps to what stock UT99 lets you hear. On servers with ACE anti-cheat it turns on by itself.

</td>
</tr>
</table>

## Getting started

1. **Download** the file for your system and extract it outside your UT folder.
2. **Install:** double-click `INSTALL.bat` on Windows or `Install.command` on macOS, or run `./install.sh` on Linux.
3. **Play.** All settings are in the game under **Mod > flakoustics audio**.

To compare, type `flakaudio stock` in the console during a match and switch back and forth.

## FAQ

<details>
<summary><b>Does it replace the original sound driver?</b></summary>
<br>

No. FlakAudio installs next to the stock driver and never overwrites it. The uninstaller puts everything back.

</details>

<details>
<summary><b>Can I play online with it?</b></summary>
<br>

Yes. On servers that run ACE, FlakAudio switches to Competitive mode for the match and leaves your own settings untouched. A server that checks files with ACE has to add FlakAudio to its list first: the [guide for server admins](docs/SERVER_ADMINS.md) has everything needed.

</details>

<details>
<summary><b>Do I need special hardware?</b></summary>
<br>

No. It works with stereo speakers, any headphones and surround systems. A DirectX 12 graphics card helps at the highest quality levels on Windows, but is not required.

</details>

<details>
<summary><b>Where do I get help or report a bug?</b></summary>
<br>

Ask on [Discord](https://discord.gg/F46TmyydXJ) or open an [issue](https://github.com/DDRRE/flakaudio-ut99/issues). Please include your system, your speaker or headphone setup and the file `System/UnrealTournament.log`.

</details>

## Community

<p>
  <a href="https://discord.gg/F46TmyydXJ"><img src="https://img.shields.io/badge/Join_the_FlakAudio_Discord-5865F2?style=for-the-badge&logo=discord&logoColor=white" alt="Join the FlakAudio Discord"></a>
</p>

Questions, feedback, bug reports and news about new versions.

## For server admins

Players on ACE servers get Competitive mode automatically. File hashes for `ACEFileList`, and how to allow the full sound on casual servers: **[Guide for server admins](docs/SERVER_ADMINS.md)**

## In this repository

- **[Releases](https://github.com/DDRRE/flakaudio-ut99/releases)**: the official downloads
- **[`FlakEalMan/`](FlakEalMan/)**: source of the EAX room file library (LGPL 2.1). You can rebuild or swap it on its own.
- **[`FlakAudioAllowFull/`](FlakAudioAllowFull/)**: the server add-on that allows the full sound, with its [guide](FlakAudioAllowFull/SERVER_ADMIN_ACE.txt)

## Credits and license

FlakAudio is made by **DDRRE / Snir Hassidim** and is powered by **flakoustics**, its own acoustics engine. It is proprietary freeware: free for personal, non-commercial use, all rights reserved. See [LICENSE.txt](LICENSE.txt).

- Built against the OldUnreal 469 ALAudio SDK (Epic Games / OldUnreal), with output through OpenAL Soft
- `FlakEalMan` is licensed under the LGPL 2.1 and based on [senneschall/EalMan](https://github.com/senneschall/EalMan)
- Head models derived from MIT KEMAR, SADIE II (University of York, Apache 2.0) and HUTUBS (TU Berlin, CC BY 4.0)
- The original Creative EAX patch installers are redistributed unmodified, only to extract the `.eal` files

---

<sub>&copy; 2026 DDRRE / Snir Hassidim. All rights reserved. Unreal Tournament is a trademark of Epic Games. FlakAudio is an independent project and not an official Epic Games or OldUnreal product.</sub>
