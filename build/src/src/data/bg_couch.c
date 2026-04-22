#pragma bank 255

// Background: Couch

#include "gbs_types.h"
#include "data/bg_couch_tileset.h"
#include "data/bg_couch_cgb_tileset.h"
#include "data/bg_couch_tilemap.h"
#include "data/bg_couch_tilemap_attr.h"

BANKREF(bg_couch)

const struct background_t bg_couch = {
    .width = 20,
    .height = 18,
    .tileset = TO_FAR_PTR_T(bg_couch_tileset),
    .cgb_tileset = TO_FAR_PTR_T(bg_couch_cgb_tileset),
    .tilemap = TO_FAR_PTR_T(bg_couch_tilemap),
    .cgb_tilemap_attr = TO_FAR_PTR_T(bg_couch_tilemap_attr)
};
