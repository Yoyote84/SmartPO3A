// SmartBoot - a friendly firmware launcher for the M5Stack Cardputer ADV.
#include <M5Cardputer.h>
#include "catalog.h"
#include "devtools.h"
#include "input.h"
#include "net.h"
#include "apps.h"
#include "screens.h"
#include "settings.h"
#include "ui.h"
#include "usbdrive.h"

SET_LOOP_TASK_STACK_SIZE(12 * 1024);

namespace {
constexpr uint32_t FRAME_MS = 16;
bool dimmed = false;
bool toastShown = false;
uint32_t lastFrame = 0;
uint32_t lastRefresh = 0;

void bootLog(const char* stage) {
#ifndef SMARTBOOT_RELEASE
    Serial.printf("[SmartPO3A] %s\n", stage);
#else
    (void)stage;
#endif
}

void click(Key k) {
    if (settings::get().sound) M5Cardputer.Speaker.tone(k == Key::Back ? 1400 : 2200, 12);
}

void dimWhenIdle() {
    uint32_t after = DIM_OPTIONS[settings::get().dimAfter].ms;
    if (!dimmed && after && millis() - input::lastActivityMs() > after) {
        M5Cardputer.Display.setBrightness(8);
        dimmed = true;
    }
}
}  // namespace

void setup() {
#ifndef SMARTBOOT_RELEASE
    Serial.begin(115200);
    delay(150);
    bootLog("ROM handed control to application");
#endif

    // Keep the shared SPI devices deselected before M5Unified touches the board.
    // GPIO5 is the LoRa-1262 NSS and GPIO12 is microSD CS on this Cardputer ADV setup.
    pinMode(5, OUTPUT);
    digitalWrite(5, HIGH);
    pinMode(12, OUTPUT);
    digitalWrite(12, HIGH);
    bootLog("LoRa NSS and microSD CS set inactive");

    usbdrive::init();
    bootLog("USB routing checked");

    auto cfg = M5.config();

    // Split M5Unified and keyboard startup: the display must be visibly alive even if
    // the ADV's TCA8418 keyboard controller or a later storage subsystem fails.
    M5.begin(cfg);
    bootLog("M5Unified.begin returned");

    M5Cardputer.Display.setRotation(0);  // M5GFX 0.3.x upright landscape = 240x135
    M5Cardputer.Display.setBrightness(255);
    M5Cardputer.Display.fillScreen(TFT_BLACK);
    M5Cardputer.Display.setTextColor(TFT_GREEN, TFT_BLACK);
    M5Cardputer.Display.setTextSize(2);
    M5Cardputer.Display.drawString("SmartPO3A", 8, 18);
    M5Cardputer.Display.setTextSize(1);
    M5Cardputer.Display.drawString("Initialisation...", 8, 48);
#ifndef SMARTBOOT_RELEASE
    Serial.printf("[SmartPO3A] Display initialized: %d x %d\n",
                  M5Cardputer.Display.width(), M5Cardputer.Display.height());
#endif

    M5Cardputer.Keyboard.begin();
    bootLog("ADV keyboard initialized");

#ifndef SMARTBOOT_RELEASE
    Serial.setRxBufferSize(8192);
#endif
    settings::load();
    bootLog("Private settings loaded");
    settings::applyBrightness();
    devtools::begin();
    bootLog("Developer support initialized");

    M5Cardputer.Speaker.setVolume(80);
    canvas.setColorDepth(16);
    canvas.createSprite(SCREEN_W, SCREEN_H);
    bootLog("UI sprite created");

    catalog::begin();
    bootLog("LittleFS/catalog initialized");
    net::begin();
    bootLog("Wi-Fi subsystem initialized");
    apps::begin();
    bootLog("Application partitions scanned");

    nav::reset(screens::splash());
    nav::render();
    bootLog("First SmartPO3A frame rendered");
}

void loop() {
    M5.update();
    M5Cardputer.Keyboard.updateKeyList();
    M5Cardputer.Keyboard.updateKeysState();
#ifndef SMARTBOOT_RELEASE
    devtools::poll();
#endif
    net::poll();

    bool redraw = false;
    KeyEvent e = input::poll();
    if (e.key != Key::None) {
        if (dimmed) {
            dimmed = false;
            settings::applyBrightness();
        } else {
            click(e.key);
            nav::top()->onKey(e);
        }
        redraw = true;
    }
    if (nav::top()->update()) redraw = true;
    if (ui::toastVisible() != toastShown) {
        toastShown = !toastShown;
        redraw = true;
    }
    if (millis() - lastRefresh > 5000) {
        lastRefresh = millis();
        redraw = true;
    }
    if (redraw) nav::render();
    dimWhenIdle();

    uint32_t elapsed = millis() - lastFrame;
    if (elapsed < FRAME_MS) delay(FRAME_MS - elapsed);
    lastFrame = millis();
}
