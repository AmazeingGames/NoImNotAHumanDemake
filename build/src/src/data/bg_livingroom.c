#pragma bank 255

// Background: livingroom

#include "gbs_types.h"
#include "data/bg_livingroom_tileset.h"
#include "data/bg_livingroom_cgb_tileset.h"
#include "data/bg_livingroom_tilemap.h"
#include "data/bg_livingroom_tilemap_attr.h"

BANKREF(bg_livingroom)

const struct background_t bg_livingroom = {
    .width = 20,
    .height = 18,
    .tileset = TO_FAR_PTR_T(bg_livingroom_tileset),
    .cgb_tileset = TO_FAR_PTR_T(bg_livingroom_cgb_tileset),
    .tilemap = TO_FAR_PTR_T(bg_livingroom_tilemap),
    .cgb_tilemap_attr = TO_FAR_PTR_T(bg_livingroom_tilemap_attr)
};
