#pragma bank 255

// Palette: 2

#include "gbs_types.h"

BANKREF(palette_2)

const struct palette_t palette_2 = {
    .mask = 0xFF,
    .palette = {
        DMG_PALETTE(DMG_WHITE, DMG_LITE_GRAY, DMG_DARK_GRAY, DMG_BLACK)
    },
    .cgb_palette = {
        CGB_PALETTE(RGB(4, 8, 10), RGB(18, 16, 13), RGB(16, 10, 4), RGB(3, 7, 5)),
        CGB_PALETTE(RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1)),
        CGB_PALETTE(RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1)),
        CGB_PALETTE(RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1)),
        CGB_PALETTE(RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1)),
        CGB_PALETTE(RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1)),
        CGB_PALETTE(RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1), RGB(0, 0, 1)),
        CGB_PALETTE(RGB(31, 31, 23), RGB(18, 25, 25), RGB(9, 13, 15), RGB(1, 4, 9))
    }
};
