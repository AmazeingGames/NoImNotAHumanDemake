#pragma bank 255

// Scene: Hall
// Triggers

#include "gbs_types.h"
#include "data/trigger_2_interact.h"

BANKREF(scene_5_triggers)

const struct trigger_t scene_5_triggers[] = {
    {
        // ChangeScene_Trigger,
        .left = 0,
        .top = 16,
        .right = 19,
        .bottom = 17,
        .script = TO_FAR_PTR_T(trigger_2_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    }
};
