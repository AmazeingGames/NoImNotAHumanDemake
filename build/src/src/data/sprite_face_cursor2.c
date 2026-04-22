#pragma bank 255
// SpriteSheet: Cursor

#include "gbs_types.h"
#include "data/sprite_face_cursor2_tileset.h"
#include "data/sprite_face_cursor2_bank2_tileset.h"

BANKREF(sprite_face_cursor2)

#define SPRITE_0_STATE_DEFAULT 0
#define SPRITE_0_STATE_CURSOR_RIGHT 8
#define SPRITE_0_STATE_CURSOR_DOWN 16
#define SPRITE_0_STATE_CURSOR_LEFT 24
#define SPRITE_0_STATE_CURSOR_UP 32

const metasprite_t sprite_face_cursor2_metasprite_0[]  = {
    { 8, 16, 0, 3 }, { 0, -8, 0, 35 },
    {metasprite_end}
};

const metasprite_t sprite_face_cursor2_metasprite_1[]  = {
    { 8, 16, 0, 64 }, { 0, -8, 0, 96 },
    {metasprite_end}
};

const metasprite_t sprite_face_cursor2_metasprite_2[]  = {
    { 8, 16, 2, 0 }, { 0, -8, 0, 8 },
    {metasprite_end}
};

const metasprite_t sprite_face_cursor2_metasprite_3[]  = {
    { 8, 16, 0, 67 }, { 0, -8, 0, 99 },
    {metasprite_end}
};

const metasprite_t sprite_face_cursor2_metasprite_4[]  = {
    { 8, 16, 0, 83 }, { 0, -8, 0, 115 },
    {metasprite_end}
};

const metasprite_t sprite_face_cursor2_metasprite_5[]  = {
    { 8, 8, 2, 32 }, { 0, 8, 0, 40 },
    {metasprite_end}
};

const metasprite_t sprite_face_cursor2_metasprite_6[]  = {
    { 8, 16, 0, 0 }, { 0, -8, 0, 32 },
    {metasprite_end}
};

const metasprite_t * const sprite_face_cursor2_metasprites[] = {
    sprite_face_cursor2_metasprite_0,
    sprite_face_cursor2_metasprite_1,
    sprite_face_cursor2_metasprite_2,
    sprite_face_cursor2_metasprite_3,
    sprite_face_cursor2_metasprite_4,
    sprite_face_cursor2_metasprite_5,
    sprite_face_cursor2_metasprite_6
};

const struct animation_t sprite_face_cursor2_animations[] = {
    {
        .start = 0,
        .end = 0
    },
    {
        .start = 1,
        .end = 1
    },
    {
        .start = 0,
        .end = 0
    },
    {
        .start = 0,
        .end = 0
    },
    {
        .start = 0,
        .end = 0
    },
    {
        .start = 0,
        .end = 0
    },
    {
        .start = 0,
        .end = 0
    },
    {
        .start = 0,
        .end = 0
    },
    {
        .start = 2,
        .end = 2
    },
    {
        .start = 2,
        .end = 2
    },
    {
        .start = 2,
        .end = 2
    },
    {
        .start = 2,
        .end = 2
    },
    {
        .start = 2,
        .end = 2
    },
    {
        .start = 2,
        .end = 2
    },
    {
        .start = 2,
        .end = 2
    },
    {
        .start = 2,
        .end = 2
    },
    {
        .start = 3,
        .end = 3
    },
    {
        .start = 4,
        .end = 4
    },
    {
        .start = 3,
        .end = 3
    },
    {
        .start = 3,
        .end = 3
    },
    {
        .start = 3,
        .end = 3
    },
    {
        .start = 3,
        .end = 3
    },
    {
        .start = 3,
        .end = 3
    },
    {
        .start = 3,
        .end = 3
    },
    {
        .start = 5,
        .end = 5
    },
    {
        .start = 5,
        .end = 5
    },
    {
        .start = 5,
        .end = 5
    },
    {
        .start = 5,
        .end = 5
    },
    {
        .start = 5,
        .end = 5
    },
    {
        .start = 5,
        .end = 5
    },
    {
        .start = 5,
        .end = 5
    },
    {
        .start = 5,
        .end = 5
    },
    {
        .start = 6,
        .end = 6
    },
    {
        .start = 6,
        .end = 6
    },
    {
        .start = 6,
        .end = 6
    },
    {
        .start = 6,
        .end = 6
    },
    {
        .start = 6,
        .end = 6
    },
    {
        .start = 6,
        .end = 6
    },
    {
        .start = 6,
        .end = 6
    },
    {
        .start = 6,
        .end = 6
    }
};

const UWORD sprite_face_cursor2_animations_lookup[] = {
    SPRITE_0_STATE_DEFAULT,
    SPRITE_0_STATE_CURSOR_RIGHT,
    SPRITE_0_STATE_CURSOR_DOWN,
    SPRITE_0_STATE_CURSOR_LEFT,
    SPRITE_0_STATE_CURSOR_UP
};

const struct spritesheet_t sprite_face_cursor2 = {
    .n_metasprites = 7,
    .emote_origin = {
        .x = 0,
        .y = -16
    },
    .metasprites = sprite_face_cursor2_metasprites,
    .animations = sprite_face_cursor2_animations,
    .animations_lookup = sprite_face_cursor2_animations_lookup,
    .bounds = {
        .left = PX_TO_SUBPX(0),
        .bottom = PX_TO_SUBPX(8) - 1,
        .right = PX_TO_SUBPX(16) - 1,
        .top = PX_TO_SUBPX(-8)
    },
    .tileset = TO_FAR_PTR_T(sprite_face_cursor2_tileset),
    .cgb_tileset = TO_FAR_PTR_T(sprite_face_cursor2_bank2_tileset)
};
