#pragma bank 255

// Scene: Static

#include "gbs_types.h"
#include "data/sprite_image_3_.h"
#include "data/scene_3_collisions.h"
#include "data/palette_1.h"
#include "data/palette_4.h"
#include "data/spritesheet_none.h"
#include "data/scene_3_init.h"

BANKREF(scene_3)

const struct scene_t scene_3 = {
    .width = 20,
    .height = 18,
    .type = SCENE_TYPE_LOGO,
    .background = TO_FAR_PTR_T(sprite_image_3_),
    .collisions = TO_FAR_PTR_T(scene_3_collisions),
    .parallax_rows = {
        PARALLAX_STEP(0, 0, 0)
    },
    .scroll_bounds = {
        .left = 0,
        .top = 0,
        .right = 0,
        .bottom = 0
    },
    .palette = TO_FAR_PTR_T(palette_1),
    .sprite_palette = TO_FAR_PTR_T(palette_4),
    .reserve_tiles = 0,
    .player_sprite = TO_FAR_PTR_T(spritesheet_none),
    .n_actors = 0,
    .n_triggers = 0,
    .n_sprites = 0,
    .n_projectiles = 0,
    .script_init = TO_FAR_PTR_T(scene_3_init)
};
