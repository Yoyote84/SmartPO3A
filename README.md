<p align="center">
  <img src="docs/banner.png" alt="SmartPO3A: the friendly launcher for the M5Stack Cardputer ADV" width="100%">
</p>

<p align="center">
  <a href="../../actions"><img alt="Build SmartPO3A" src="https://img.shields.io/badge/build-GitHub%20Actions-4F8CFF?style=for-the-badge"></a>
  <img alt="Device: Cardputer ADV" src="https://img.shields.io/badge/device-Cardputer%20ADV-2FCB8A?style=for-the-badge">
  <a href="LICENSE"><img alt="License: MIT" src="https://img.shields.io/badge/license-MIT-9B7BFF?style=for-the-badge"></a>
</p>

**SmartPO3A turns your M5Stack Cardputer ADV into a little app machine.** Browse a store of
community firmware, read what each one does in plain words, and install it with one press.
Installed firmware shows up as an app on your Home screen, next to the others. When you're done
playing, turn the Cardputer off and on and you're back in SmartPO3A.

No partition tables, no offsets, no flashing tools. Just apps.

---

## Highlights

- **A store that explains itself.** A *Recommended* page with hand-picked firmware for the ADV,
  each with a short plain-language description and "good for" tags, plus the full community
  catalog of 150 popular Cardputer firmwares with search.
- **Firmware as apps.** Keep several apps installed side by side. They live on your Home screen as
  big tiles. Press Enter to start one, Tab to remove it.
- **Always a way back.** SmartPO3A ships its own bootloader: every time you turn the Cardputer on,
  SmartPO3A starts. Apps keep running across their own restarts and sleep, so nothing breaks while
  you use them.
- **Smart space management.** Before anything is installed, SmartPO3A tells you exactly what will
  happen. *"It fits"*, *"To make room, installing removes Web Radio"*, or
  *"Game Station's storage shrinks to 3.0 MB"*. Game emulators get all the free space for games,
  and their storage grows back automatically when you delete other apps.
- **SD app library.** Up to 48 firmware `.bin` files on the SD card appear as shortcuts on Home, including files in subfolders. Select one to open its install screen directly; the firmware is copied to internal flash before it is launched.
  SmartPO3A reads each file before installing it and refuses files built for a different chip.
- **Get files onto your SD card.** MP3s, ROMs and other things apps expect on the card: open
  *Transfer files* and either use **Wi-Fi upload** (the Cardputer makes its own hotspot with a QR
  code; drag files in from a web page on your phone or computer, no router or internet needed) or
  **USB drive** (plug in a cable and the card shows up like a USB stick).
- **Built for the ADV.** Every recommended pick supports the Cardputer ADV's keyboard. Older
  firmware written for the original Cardputer often can't read it.
- **Your data stays yours.** Your Wi-Fi password and settings live in SmartPO3A's own storage area,
  apart from installed apps. Downloads use a random device ID instead of your Cardputer's MAC address.
- **Safe installs.** Firmware is downloaded into free space and checked before the partition
  table is updated, so a failed download or a pulled plug never leaves a half-installed app behind.

---

## Screenshots

<table>
  <tr>
    <td><img src="docs/screenshots/home.png" alt="Home screen with installed apps" width="100%"></td>
    <td><img src="docs/screenshots/home-store.png" alt="Home screen, Firmware Store tile" width="100%"></td>
  </tr>
  <tr>
    <td align="center"><b>Home.</b> Installed apps come first.</td>
    <td align="center">SmartPO3A's own tiles: store, SD card, Wi-Fi, settings.</td>
  </tr>
  <tr>
    <td><img src="docs/screenshots/store-recommended.png" alt="Recommended tab of the store" width="100%"></td>
    <td><img src="docs/screenshots/store-recommended-more.png" alt="More recommended firmware" width="100%"></td>
  </tr>
  <tr>
    <td align="center"><b>Recommended.</b> Picks for every kind of user.</td>
    <td align="center">Games, music, coding, everyday tools and more.</td>
  </tr>
  <tr>
    <td><img src="docs/screenshots/details.png" alt="Firmware details" width="100%"></td>
    <td><img src="docs/screenshots/details-tags.png" alt="Firmware details, good-for tags" width="100%"></td>
  </tr>
  <tr>
    <td align="center"><b>Details</b> in plain words.</td>
    <td align="center">"Good for" tags, version and size.</td>
  </tr>
  <tr>
    <td><img src="docs/screenshots/details-make-room.png" alt="Details showing which apps an install removes" width="100%"></td>
    <td><img src="docs/screenshots/confirm.png" alt="Install confirmation" width="100%"></td>
  </tr>
  <tr>
    <td align="center"><b>No surprises.</b> You see what an install changes...</td>
    <td align="center">...and confirm it first.</td>
  </tr>
  <tr>
    <td><img src="docs/screenshots/installed.png" alt="Install finished" width="100%"></td>
    <td><img src="docs/screenshots/cant-install.png" alt="Firmware that can't be installed" width="100%"></td>
  </tr>
  <tr>
    <td align="center"><b>Done</b>, and open it right away.</td>
    <td align="center">Firmware that can't fit says why.</td>
  </tr>
  <tr>
    <td><img src="docs/screenshots/search.png" alt="Searching all firmware" width="100%"></td>
    <td><img src="docs/screenshots/sd-browser.png" alt="SD card browser" width="100%"></td>
  </tr>
  <tr>
    <td align="center"><b>Search</b> the whole catalog.</td>
    <td align="center"><b>SD card</b> browser: folders and firmware only.</td>
  </tr>
  <tr>
    <td><img src="docs/screenshots/sd-folder.png" alt="A folder with a firmware file" width="100%"></td>
    <td><img src="docs/screenshots/sd-details.png" alt="Installing a file from the SD card" width="100%"></td>
  </tr>
  <tr>
    <td align="center">Pick a <code>.bin</code> file...</td>
    <td align="center">...and get the same clear install plan.</td>
  </tr>
  <tr>
    <td><img src="docs/screenshots/settings.png" alt="Settings" width="100%"></td>
    <td><img src="docs/screenshots/key-guide.png" alt="Key guide" width="100%"></td>
  </tr>
  <tr>
    <td align="center"><b>Settings</b>: brightness, sounds, accent color, dimming.</td>
    <td align="center">A key guide on first start.</td>
  </tr>
</table>

---

## Why SmartPO3A?

[M5Launcher](https://github.com/bmorcelli/Launcher) by bmorcelli pioneered installing firmware next to
a launcher, and SmartPO3A builds on its work (see [Credits](#credits)). SmartPO3A takes a different
direction: one device, done really well, for people who just want to use their Cardputer.

| | **SmartPO3A** | M5Launcher |
|---|---|---|
| Made for | The Cardputer ADV, designed around its screen and keyboard | 40+ ESP32 devices |
| Home screen | Big app tiles, installed apps first | Text menus |
| Finding firmware | Hand-picked, ADV-compatible *Recommended* page with plain-language descriptions, plus the full catalog | Full catalog |
| Making room | Tells you in plain words which apps go or how much storage shrinks | You choose between partition options |
| Game storage (e.g. Game Station) | Grows and shrinks automatically as you add and remove apps | Set when installing |
| Wi-Fi password and settings | In SmartPO3A's own storage area, apart from installed apps | In the settings area shared with apps |
| Device ID sent when downloading | A random ID | The Wi-Fi MAC address |
| Source code | Fully open (MIT), **including the bootloader** | Open, but its custom bootloader isn't in the public repository |
| Other devices, web interface | Not supported | Supported |

If you use one of the many other ESP32 devices, or want M5Launcher's web interface, M5Launcher is
a great choice. If you have a Cardputer ADV and want it to feel like a finished product,
try SmartPO3A.

---

## Install et mise à jour

### Mettre à jour un SmartBoot déjà installé

Pour conserver la table de partitions et les applications déjà installées, utiliser l'image **application seule** :

1. Ouvrir l'onglet **Actions** du dépôt.
2. Ouvrir la dernière exécution réussie de **SmartPO3A Cardputer ADV**.
3. Télécharger l'artefact `SmartPO3A-CardputerADV-v1.1.1`.
4. Extraire `SmartPO3A-CardputerADV-v1.1.1-app.bin`.
5. Flasher cette image à l'adresse **`0x10000`**.

```sh
esptool --chip esp32s3 --port PORT write-flash 0x10000 SmartPO3A-CardputerADV-v1.1.1-app.bin
```

Remplacer `PORT` par le port série du Cardputer. L'image app seule **ne doit jamais être écrite à `0x0`**.

### Première installation ou récupération complète

L'artefact contient aussi `SmartPO3A-CardputerADV-v1.1.1-full.bin`, une image fusionnée qui inclut le bootloader SmartPO3A, la table de partitions 8 Mo et l'application. Cette image complète se flashe à **`0x0`** :

```sh
esptool --chip esp32s3 --port PORT write-flash --flash-mode dio --flash-size 8MB 0x0 SmartPO3A-CardputerADV-v1.1.1-full.bin
```

L'image complète est construite en mode flash DIO (et non QIO) et déclarée pour 8 Mo. Cette opération réinstalle la base SmartPO3A et réinitialise l'organisation des applications en mémoire interne : les applications installées précédemment ne seront plus référencées. Les fichiers de la microSD ne sont pas touchés. À réserver à une première installation ou à une récupération lorsque le bootloader ou la table de partitions ne sont pas fiables.

Ne pas flasher l'image complète à `0x10000`, et ne pas flasher l'image application seule à `0x0`.

---

## Using SmartPO3A

| Key | Does |
|---|---|
| `;` `.` | Move up and down |
| `,` `/` | Move left and right |
| `Enter` | Select or open |
| `Esc` or `Del` | Go back |
| `Tab` | Switch tabs, or remove the selected app on Home |
| Letters | Search the store, or jump to a file on the SD card |

- **Connect to Wi-Fi** from the Wi-Fi tile. The store loads its list as soon as you're online.
- **Install** by opening any firmware and pressing Enter. SmartPO3A shows what the install will change first.
- **Start an app** by selecting its tile on Home and pressing Enter.
- **Come back to SmartPO3A** by turning the Cardputer off and on.
- **Install from the SD library**: up to 48 `.bin` files found in the SD root and subfolders appear directly on Home. Selecting one opens its install flow. The SD Card tile remains available for browsing.
- **Add files to your SD card** with the Transfer files tile:
  - *Wi-Fi upload*: scan the QR code (or join the network shown on screen), then open the page that
    appears, or go to `192.168.4.1`. Add files or whole folders, make folders, rename, delete and
    download. Your Cardputer's own Wi-Fi connection is paused meanwhile. Press Esc to stop.
  - *USB drive*: plug the Cardputer into a computer and press Enter. When you are done, **eject the
    drive on the computer first**, then press Esc on the Cardputer.

### How space works

SmartPO3A itself uses about 1.8 MB of the Cardputer's 8 MB flash; installed apps share the other 6.2 MB.

- Most apps get a small storage area for their settings and files.
- Apps that ask for big storage, like **Game Station**, get all the free space. Installing another
  app shrinks it (never below 1 MB); when it's the only app left, it grows back.
- If something doesn't fit, SmartPO3A names the apps that would be removed and asks first.

---

## Recommended apps

Every pick supports the Cardputer ADV according to its author, and the list is picked so there's something for everyone.

**SD library:** up to 48 `.bin` files on the microSD (root and subfolders) appear as shortcuts on Home. They are not executed in place: selecting one opens its installer, copies it into internal flash, and then the installed app can be launched from Home. The installed apps still share the Cardputer's limited 8 MB flash.

| App | What it's for | By |
|---|---|---|
| Game Station | NES, Game Boy, SNES, Genesis and more | geo_tp |
| MP3 Player | Music from your SD card | sanchitminda |
| Ultimate Remote | A universal remote for almost any TV | geo_tp |
| MicroPython Shell | Write and run Python code | BeanpieChen |
| Piano Tiles | Rhythm game with 54 songs | Zeloksa |
| Cardputer ABC | Letters and sounds for toddlers | fancyoung |
| Web Radio | Thousands of internet radio stations | halbeshuhn |
| Chess | Play the computer or a friend | beatsforthemind |
| MiniAcid | A pocket techno groovebox | urtubia |
| Keyboard & Mouse | Type and point on your PC, phone or tablet | jayden_sudo |
| Doom | The 1993 classic, rebuilt for the ADV keyboard | szilamer |
| Voice Recorder | Voice notes to the SD card | Moskic |
| Bruce | Radio and network toolkit for tinkerers | BruceDevices |
| User Demo | M5Stack's hardware test | M5Stack |

All firmware comes from its authors through [LauncherHub](https://launcherhub.net) and M5Stack's
download server. SmartPO3A doesn't host or change it.

---

## Open source

SmartPO3A is **fully open source under the [MIT license](LICENSE)**: every part of it, from the app and its
install engine to the custom bootloader and the build tools. Study it, improve it, or use any part in
your own projects. That includes the bootloader ([`bootloader/`](bootloader)), which M5Launcher
doesn't publish.

Found a bug or have an idea? Please [open an issue](../../issues). Pull requests are welcome too.

### Build from source

You need [PlatformIO](https://platformio.org) and a Cardputer ADV connected over USB.

```sh
git clone https://github.com/Yoyote84/SmartPO3A.git
cd SmartPO3A
tools/flash.sh --table      # first time: bootloader + partition table + SmartPO3A
tools/flash.sh              # later: update SmartPO3A, keep installed apps
tools/release.sh            # build the release files into dist/
```

See [docs/DEVELOPING.md](docs/DEVELOPING.md) for how it fits together: the boot rule, the partition
layout, the install engine and the dev console.

---

## FAQ

**Can SmartPO3A brick my Cardputer?**
No. The ESP32-S3 can always be re-flashed over USB: hold **G0** while plugging it in, then flash
SmartPO3A or any other firmware again.

**How do I go back to the stock firmware?**
Flash M5Stack's *Cardputer-Adv User Demo* or *UIFlow2* with [M5Burner](https://docs.m5stack.com/en/download).
(You can also keep SmartPO3A and install the User Demo as an app from its store.)

**Does it work on the original Cardputer?**
SmartPO3A is built and tested for the Cardputer ADV only.

**Why can't I install UIFlow2?**
It needs the whole 8 MB on its own. SmartPO3A tells you this before anything is changed.

**The Wi-Fi upload page didn't open by itself.**
Open a browser and go to `192.168.4.1`. Your phone may say the hotspot has no internet; stay
connected to it anyway, the page works without internet.

**Why does USB drive mode make the serial port disappear?**
The Cardputer's single USB port is either the serial/flash port or a drive. In USB drive mode it is
the drive; leaving the mode restarts the Cardputer and gives the port back.

**Is the Wi-Fi 5 GHz?**
No, the Cardputer supports 2.4 GHz Wi-Fi only.

---

## Known limitations

- Opening a firmware's details takes a few seconds while it checks the download.
- The store's *All* tab shows the 150 most popular Cardputer firmwares, and not all of them support the ADV.
  The *Recommended* tab only lists ADV-compatible ones.
- Firmware that needs a separate data file download isn't supported yet (none of the popular ones do).
- USB drive mode is a full-speed USB device: about 0.5 MB/s writing to the card and about 0.2 MB/s
  reading. Wi-Fi upload speed depends on your phone or computer. Big ROM sets take a few minutes.
- The USB drive code reserves about 45 KB of the Cardputer's RAM for the whole time SmartPO3A runs.

---

## Credits

- **[M5Launcher](https://github.com/bmorcelli/Launcher)** by bmorcelli: SmartPO3A's partition and
  install engine is ported from it (MIT License). Thank you!
- **[LauncherHub](https://launcherhub.net)**: the community firmware catalog the store uses.
- **Every firmware author** whose work makes the store worth opening.
- **M5Stack** (M5Unified, M5GFX, M5Cardputer) and **Espressif** (ESP-IDF, Arduino for ESP32, esptool).
- **Built with AI:** SmartPO3A was developed with the help of AI (Anthropic's Claude), and tested
  on a real Cardputer ADV.

Third-party licenses are listed in [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md).

## License

SmartPO3A is released under the [MIT license](LICENSE). Code ported from M5Launcher keeps its MIT
notice, and the bootloader file from ESP-IDF keeps its Apache-2.0 header.

SmartPO3A is an independent project and isn't affiliated with M5Stack.
