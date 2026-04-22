#pragma bank 255

// Background: Interior_FrontDoor

#include "gbs_types.h"
#include "data/bg_interior_frontdoor_tileset.h"
#include "data/bg_interior_frontdoor_cgb_tileset.h"
#include "data/bg_interior_frontdoor_tilemap.h"
#include "data/bg_interior_frontdoor_tilemap_attr.h"

BANKREF(bg_interior_frontdoor)

const struct background_t bg_interior_frontdoor = {
    .width = 20,
    .height = 18,
    .tileset = TO_FAR_PTR_T(bg_interior_frontdoor_tileset),
    .cgb_tileset = TO_FAR_PTR_T(bg_interior_frontdoor_cgb_tileset),
    .tilemap = TO_FAR_PTR_T(bg_interior_frontdoor_tilemap),
    .cgb_tilemap_attr = TO_FAR_PTR_T(bg_interior_frontdoor_tilemap_attr)
};
