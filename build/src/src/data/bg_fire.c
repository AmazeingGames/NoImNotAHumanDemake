#pragma bank 255

// Background: Fire

#include "gbs_types.h"
#include "data/bg_fire_tileset.h"
#include "data/bg_fire_tilemap.h"
#include "data/bg_fire_tilemap_attr.h"

BANKREF(bg_fire)

const struct background_t bg_fire = {
    .width = 20,
    .height = 18,
    .tileset = TO_FAR_PTR_T(bg_fire_tileset),
    .cgb_tileset = { NULL, NULL },
    .tilemap = TO_FAR_PTR_T(bg_fire_tilemap),
    .cgb_tilemap_attr = TO_FAR_PTR_T(bg_fire_tilemap_attr)
};
