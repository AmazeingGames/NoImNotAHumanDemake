#pragma bank 255

// Background: Bed

#include "gbs_types.h"
#include "data/bg_bed_tileset.h"
#include "data/bg_bed_cgb_tileset.h"
#include "data/bg_bed_tilemap.h"
#include "data/bg_bed_tilemap_attr.h"

BANKREF(bg_bed)

const struct background_t bg_bed = {
    .width = 20,
    .height = 18,
    .tileset = TO_FAR_PTR_T(bg_bed_tileset),
    .cgb_tileset = TO_FAR_PTR_T(bg_bed_cgb_tileset),
    .tilemap = TO_FAR_PTR_T(bg_bed_tilemap),
    .cgb_tilemap_attr = TO_FAR_PTR_T(bg_bed_tilemap_attr)
};
