#pragma bank 255

// Background: Kitchen_Empty

#include "gbs_types.h"
#include "data/bg_kitchen_tileset.h"
#include "data/bg_kitchen_cgb_tileset.h"
#include "data/bg_kitchen_tilemap.h"
#include "data/bg_kitchen_tilemap_attr.h"

BANKREF(bg_kitchen)

const struct background_t bg_kitchen = {
    .width = 20,
    .height = 18,
    .tileset = TO_FAR_PTR_T(bg_kitchen_tileset),
    .cgb_tileset = TO_FAR_PTR_T(bg_kitchen_cgb_tileset),
    .tilemap = TO_FAR_PTR_T(bg_kitchen_tilemap),
    .cgb_tilemap_attr = TO_FAR_PTR_T(bg_kitchen_tilemap_attr)
};
