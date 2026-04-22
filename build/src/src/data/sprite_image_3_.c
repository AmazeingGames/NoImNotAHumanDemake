#pragma bank 255

// Background: image(3)

#include "gbs_types.h"
#include "data/sprite_image_3__tileset.h"
#include "data/sprite_image_3__tilemap.h"
#include "data/sprite_image_3__tilemap_attr.h"

BANKREF(sprite_image_3_)

const struct background_t sprite_image_3_ = {
    .width = 20,
    .height = 18,
    .tileset = TO_FAR_PTR_T(sprite_image_3__tileset),
    .cgb_tileset = { NULL, NULL },
    .tilemap = TO_FAR_PTR_T(sprite_image_3__tilemap),
    .cgb_tilemap_attr = TO_FAR_PTR_T(sprite_image_3__tilemap_attr)
};
