#pragma bank 255

// Scene: Bathroom
// Triggers

#include "gbs_types.h"
#include "data/trigger_12_interact.h"

BANKREF(scene_7_triggers)

const struct trigger_t scene_7_triggers[] = {
    {
        // ChangeScene_Trigger,
        .left = 0,
        .top = 16,
        .right = 19,
        .bottom = 17,
        .script = TO_FAR_PTR_T(trigger_12_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    }
};
