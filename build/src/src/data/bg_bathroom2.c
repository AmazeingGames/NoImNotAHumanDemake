#pragma bank 255

// Background: Bathroom_Empty

#include "gbs_types.h"
#include "data/bg_bathroom2_tileset.h"
#include "data/bg_bathroom2_cgb_tileset.h"
#include "data/bg_bathroom2_tilemap.h"
#include "data/bg_bathroom2_tilemap_attr.h"

BANKREF(bg_bathroom2)

const struct background_t bg_bathroom2 = {
    .width = 20,
    .height = 18,
    .tileset = TO_FAR_PTR_T(bg_bathroom2_tileset),
    .cgb_tileset = TO_FAR_PTR_T(bg_bathroom2_cgb_tileset),
    .tilemap = TO_FAR_PTR_T(bg_bathroom2_tilemap),
    .cgb_tilemap_attr = TO_FAR_PTR_T(bg_bathroom2_tilemap_attr)
};
