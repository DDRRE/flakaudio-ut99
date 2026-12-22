<p align="center">
  <img src="assets/flakaudio-logo.png" alt="FlakAudio" width="300">
</p>

<h2 align="center">Real-time ray-traced audio for Unreal Tournament (1999)</h2>

<p align="center">
  Every room gets its own acoustics, live while you play.<br>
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
Sound rays run through the actual map, live: walls, floors, ceilings, corridors, moving doors and lifts, with double-bounce reflections. Stone rings, wood stays warm, metal bites.

</td>
<td width="50%" valign="top">

### Rooms you can hear
Big halls thunder, small rooms stay tight, doorways let the fight spill through. 109 maps come with their room shapes worked out in advance.

</td>
</tr>
<tr>
<td width="50%" valign="top">

### Walls that work
What is behind a wall sounds like it is behind a wall. Open the door and the fight hits you.

</td>
<td width="50%" valign="top">

### Sound that travels
See the flash across the map, then hear the shot arrive. Far away finally sounds far away.

</td>
</tr>
<tr>
<td width="50%" valign="top">

### True 3D on headphones
Real 3D direction on any pair of headphones. Pick the head model that fits your ears: MIT KEMAR, SADIE II or HUTUBS.

</td>
<td width="50%" valign="top">

### Room-shaking bass
At LUDICROUS, rooms get physical bass. Your subwoofer will notice the Redeemer.

</td>
</tr>
<tr>
<td width="50%" valign="top">

### Integrates FlakAudio ECLIPSE
Our own surround upmixer puts you in the middle of the original soundtrack. FlakAudio ECLIPSE spreads the UT99 music across your 5.1 or 7.1 speakers.

</td>
<td width="50%" valign="top">

### GPU accelerated
DirectX 12 async compute moves the heavy acoustics to your graphics card. Works on every DirectX 12 card, with live status in the menu.

</td>
</tr>
<tr>
<td width="50%" valign="top">

### Kill confirm and arena announcer
The death cry of your frag cuts through the chaos, and the announcer booms like a real arena PA.

</td>
<td width="50%" valign="top">

### The original EAX, restored
Creative's classic UT99 EAX rooms are back. Choose `EAX COMPATIBILITY` and it is 1999 again.

</td>
</tr>
<tr>
<td width="50%" valign="top">

### Runs on everything, up to LUDICROUS
Eight quality levels from STOCK to **LUDICROUS**, plus an Automatic mode that adapts to your PC. LOW even suits handhelds and ARM boards.

</td>
<td width="50%" valign="top">

### Fair by design
Competitive mode keeps to what stock UT99 lets you hear. On servers with ACE anti-cheat it is locked on for the match, unless the server admins explicitly approve the full FlakAudio sound.

</td>
</tr>
</table>

**And also:** native 2.0, 4.0, 5.1 and 7.1 output, listening profiles for night, home theater and audiophile setups, a full volume mixer, everything adjustable live in the game, and an instant before / after comparison with one key.

## Coming in v1.3

The next release is the big one. Everything built since v1.0 lands in a single version:

<table>
<tr>
<td width="50%" valign="top">

### Next-level ray tracing
- **Hardware ray tracing on RT cores**
- Third-order reflections
- The full acoustic model, now on more quality levels: LUDICROUS features move down to ULTRA, VERY HIGH and below
- Rooms for custom maps, prepared in advance by the new room baker

</td>
<td width="50%" valign="top">

### Faster everywhere
- A new scheduler and a major performance boost
- GPU acceleration through **Vulkan**, on Linux too
- Built for OldUnreal 469f-rc8
- A cleaner install on macOS

</td>
</tr>
<tr>
<td valign="top">

### More arena
- **Arena Mode:** turn the room depth all the way up
- Close and mid-range fights with more clarity
- **Optional new sound effects,** if you want them: bullets and beams that whizz past your head, and new sounds when you dive underwater


</td>
<td valign="top">

### Your setup, your sound
- Full FlakAudio room sound on plain **stereo speakers**
- **FlakAudio ECLIPSE on headphones**
- A headphone wizard that finds the right 3D profile for your ears
- Reworked listening profiles: competitive, night, home theater, audiophile

</td>
</tr>
</table>

> **The original UT99 sounds stay the original UT99 sounds.** New sound effects can be enabled in the menu.

**For servers:** a mutator that allows every quality level or locks everyone to Competitive mode, and that lifts the game's limit on how far sounds carry. With InstaGib Plus support.

Follow the development and try test builds first on [Discord](https://discord.gg/F46TmyydXJ).

## Known limitation: ACE servers

FlakAudio is not on the global ACE whitelist yet, so servers that run ACE anti-cheat will usually kick you when you join with it. **We are working on the approval.** Until then, switch to the stock sound driver before you join an ACE server (on Windows: `flakoustics_setup.bat` in your UT `System` folder, option 1) and switch back afterwards. A server admin can also [add FlakAudio to the server's own list](docs/SERVER_ADMINS.md).

## Getting started

1. **Download** the file for your system and extract it outside your UT folder.
2. **Install:** double-click `INSTALL.bat` on Windows or `Install.command` on macOS, or run `./install.sh` on Linux.
3. **Play.** All settings are in the game under **Mod > flakoustics audio**.

**Want to hear the difference?** Bind it to a key and flip back and forth in the middle of a match:

```text
set input F8 flakaudio stock
```

## FAQ

<details>
<summary><b>Does it replace the original sound driver?</b></summary>
<br>

No. FlakAudio installs next to the stock driver and never overwrites it. The uninstaller puts everything back.

</details>

<details>
<summary><b>Can I play online with it?</b></summary>
<br>

Yes, on servers without ACE anti-cheat it works right away. ACE servers are a [known limitation](#known-limitation-ace-servers): they usually kick you until FlakAudio is on the ACE whitelist. Where an admin has added it, FlakAudio v1.0 locks itself to Competitive mode for the match. The full sound plays there only if the server admins explicitly approve it. Your own settings stay untouched and come back afterwards. Admins find everything in the [guide for server admins](docs/SERVER_ADMINS.md).

</details>

<details>
<summary><b>Do I need special hardware?</b></summary>
<br>

No. It works with stereo speakers, any headphones and surround systems. A DirectX 12 graphics card takes load off your processor at the highest quality levels on Windows, but is not required.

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

You decide what your players hear. On ACE servers FlakAudio v1.0 stays locked to Competitive mode until you explicitly approve the full sound. File hashes for `ACEFileList` and the approval step by step: **[Guide for server admins](docs/SERVER_ADMINS.md)**

## In this repository

- **[Releases](https://github.com/DDRRE/flakaudio-ut99/releases)**: the official downloads
- **[`FlakEalMan/`](FlakEalMan/)**: source of the EAX room file library (LGPL 2.1). You can rebuild or swap it on its own.
- **[`FlakAudioAllowFull/`](FlakAudioAllowFull/)**: the server add-on that allows the full sound, with its [guide](FlakAudioAllowFull/SERVER_ADMIN_ACE.txt)

## Credits and license

FlakAudio is made by **DDRRE / Snir Hassidim**. It is powered by **flakoustics**, its own acoustics engine, and integrates **FlakAudio ECLIPSE**, its own surround upmixer for the music. FlakAudio for Unreal Tournament is proprietary freeware: free for personal, non-commercial use, all rights reserved. See [LICENSE.txt](LICENSE.txt).

- Built against the OldUnreal 469 ALAudio SDK (Epic Games / OldUnreal), with output through OpenAL Soft
- `FlakEalMan` is licensed under the LGPL 2.1 and based on [senneschall/EalMan](https://github.com/senneschall/EalMan)
- Head models derived from MIT KEMAR, SADIE II (University of York, Apache 2.0) and HUTUBS (TU Berlin, CC BY 4.0)
- The original Creative EAX patch installers are redistributed unmodified, only to extract the `.eal` files

---

<sub>&copy; 2026 DDRRE / Snir Hassidim. All rights reserved. Unreal Tournament is a trademark of Epic Games. FlakAudio is an independent project and not an official Epic Games or OldUnreal product.</sub>
