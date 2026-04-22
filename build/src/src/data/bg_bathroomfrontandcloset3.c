#pragma bank 255

// Background: BathroomFrontAndCloset3

#include "gbs_types.h"
#include "data/bg_bathroomfrontandcloset3_tileset.h"
#include "data/bg_bathroomfrontandcloset3_cgb_tileset.h"
#include "data/bg_bathroomfrontandcloset3_tilemap.h"
#include "data/bg_bathroomfrontandcloset3_tilemap_attr.h"

BANKREF(bg_bathroomfrontandcloset3)

const struct background_t bg_bathroomfrontandcloset3 = {
    .width = 20,
    .height = 18,
    .tileset = TO_FAR_PTR_T(bg_bathroomfrontandcloset3_tileset),
    .cgb_tileset = TO_FAR_PTR_T(bg_bathroomfrontandcloset3_cgb_tileset),
    .tilemap = TO_FAR_PTR_T(bg_bathroomfrontandcloset3_tilemap),
    .cgb_tilemap_attr = TO_FAR_PTR_T(bg_bathroomfrontandcloset3_tilemap_attr)
};
