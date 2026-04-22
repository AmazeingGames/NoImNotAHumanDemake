#pragma bank 255

// Scene: Bedroom
// Triggers

#include "gbs_types.h"
#include "data/trigger_3_interact.h"

BANKREF(scene_4_triggers)

const struct trigger_t scene_4_triggers[] = {
    {
        // ChangeScene_Trigger,
        .left = 0,
        .top = 16,
        .right = 19,
        .bottom = 17,
        .script = TO_FAR_PTR_T(trigger_3_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    }
};
