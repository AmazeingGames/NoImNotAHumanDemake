#pragma bank 255

// Background: Closet_Interior

#include "gbs_types.h"
#include "data/bg_closet_interior_tileset.h"
#include "data/bg_closet_interior_cgb_tileset.h"
#include "data/bg_closet_interior_tilemap.h"
#include "data/bg_closet_interior_tilemap_attr.h"

BANKREF(bg_closet_interior)

const struct background_t bg_closet_interior = {
    .width = 20,
    .height = 18,
    .tileset = TO_FAR_PTR_T(bg_closet_interior_tileset),
    .cgb_tileset = TO_FAR_PTR_T(bg_closet_interior_cgb_tileset),
    .tilemap = TO_FAR_PTR_T(bg_closet_interior_tilemap),
    .cgb_tilemap_attr = TO_FAR_PTR_T(bg_closet_interior_tilemap_attr)
};
