#pragma bank 255

// Scene: Peephole

#include "gbs_types.h"
#include "data/bg_fire.h"
#include "data/scene_9_collisions.h"
#include "data/palette_0.h"
#include "data/palette_3.h"
#include "data/sprite_face_cursor2.h"
#include "data/scene_9_triggers.h"
#include "data/scene_9_init.h"

BANKREF(scene_9)

const struct scene_t scene_9 = {
    .width = 20,
    .height = 18,
    .type = SCENE_TYPE_POINTNCLICK,
    .background = TO_FAR_PTR_T(bg_fire),
    .collisions = TO_FAR_PTR_T(scene_9_collisions),
    .parallax_rows = {
        PARALLAX_STEP(0, 0, 0)
    },
    .scroll_bounds = {
        .left = 0,
        .top = 0,
        .right = 0,
        .bottom = 0
    },
    .palette = TO_FAR_PTR_T(palette_0),
    .sprite_palette = TO_FAR_PTR_T(palette_3),
    .reserve_tiles = 0,
    .player_sprite = TO_FAR_PTR_T(sprite_face_cursor2),
    .n_actors = 0,
    .n_triggers = 1,
    .n_sprites = 0,
    .n_projectiles = 0,
    .triggers = TO_FAR_PTR_T(scene_9_triggers),
    .script_init = TO_FAR_PTR_T(scene_9_init)
};
