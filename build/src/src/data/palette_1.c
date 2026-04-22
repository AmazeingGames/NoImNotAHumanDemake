#pragma bank 255

// Palette: 1

#include "gbs_types.h"

BANKREF(palette_1)

const struct palette_t palette_1 = {
    .mask = 0xFF,
    .palette = {
        DMG_PALETTE(DMG_WHITE, DMG_LITE_GRAY, DMG_DARK_GRAY, DMG_BLACK)
    },
    .cgb_palette = {
        CGB_PALETTE(RGB(31, 31, 16), RGB(0, 31, 22), RGB(31, 0, 15), RGB(2, 0, 22)),
        CGB_PALETTE(RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1)),
        CGB_PALETTE(RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1)),
        CGB_PALETTE(RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1)),
        CGB_PALETTE(RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1)),
        CGB_PALETTE(RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1)),
        CGB_PALETTE(RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1)),
        CGB_PALETTE(RGB(23, 26, 26), RGB(27, 16, 27), RGB(16, 0, 20), RGB(7, 0, 1))
    }
};
