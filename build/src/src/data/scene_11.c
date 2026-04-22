#pragma bank 255

// Scene: Facing Away Bedroom

#include "gbs_types.h"
#include "data/bg_facingawaybedroomcolor.h"
#include "data/scene_11_collisions.h"
#include "data/palette_2.h"
#include "data/palette_3.h"
#include "data/sprite_face_cursor2.h"
#include "data/scene_11_triggers.h"
#include "data/scene_11_init.h"

BANKREF(scene_11)

const struct scene_t scene_11 = {
    .width = 20,
    .height = 18,
    .type = SCENE_TYPE_POINTNCLICK,
    .background = TO_FAR_PTR_T(bg_facingawaybedroomcolor),
    .collisions = TO_FAR_PTR_T(scene_11_collisions),
    .parallax_rows = {
        PARALLAX_STEP(0, 0, 0)
    },
    .scroll_bounds = {
        .left = 0,
        .top = 0,
        .right = 0,
        .bottom = 0
    },
    .palette = TO_FAR_PTR_T(palette_2),
    .sprite_palette = TO_FAR_PTR_T(palette_3),
    .reserve_tiles = 0,
    .player_sprite = TO_FAR_PTR_T(sprite_face_cursor2),
    .n_actors = 0,
    .n_triggers = 5,
    .n_sprites = 0,
    .n_projectiles = 0,
    .triggers = TO_FAR_PTR_T(scene_11_triggers),
    .script_init = TO_FAR_PTR_T(scene_11_init)
};
