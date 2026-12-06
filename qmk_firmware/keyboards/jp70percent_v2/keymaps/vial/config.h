#pragma once
#define VIAL_KEYBOARD_UID {0xee, 0x67, 0x62, 0xd4, 0x98, 0x37, 0xad, 0x06}
#define PICO_FLASH_SIZE_BYTES (1 * 1024 * 1024)

#define VIAL_TAP_DANCE_ENTRIES 8
#define VIAL_COMBO_ENTRIES 8
#define VIAL_KEY_OVERRIDE_ENTRIES 4

// Mouse keys: kinetic speed mode (tuned for WASD mouse layer)
#define MK_KINETIC_SPEED
#define MOUSEKEY_DELAY 5
#define MOUSEKEY_INTERVAL 10
#define MOUSEKEY_MOVE_DELTA 36
#define MOUSEKEY_INITIAL_SPEED 200
#define MOUSEKEY_BASE_SPEED 1200
