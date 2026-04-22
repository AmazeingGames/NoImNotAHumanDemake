#pragma bank 255

// Background: facingawaybedroomcolor

#include "gbs_types.h"
#include "data/bg_facingawaybedroomcolor_tileset.h"
#include "data/bg_facingawaybedroomcolor_cgb_tileset.h"
#include "data/bg_facingawaybedroomcolor_tilemap.h"
#include "data/bg_facingawaybedroomcolor_tilemap_attr.h"

BANKREF(bg_facingawaybedroomcolor)

const struct background_t bg_facingawaybedroomcolor = {
    .width = 20,
    .height = 18,
    .tileset = TO_FAR_PTR_T(bg_facingawaybedroomcolor_tileset),
    .cgb_tileset = TO_FAR_PTR_T(bg_facingawaybedroomcolor_cgb_tileset),
    .tilemap = TO_FAR_PTR_T(bg_facingawaybedroomcolor_tilemap),
    .cgb_tilemap_attr = TO_FAR_PTR_T(bg_facingawaybedroomcolor_tilemap_attr)
};
