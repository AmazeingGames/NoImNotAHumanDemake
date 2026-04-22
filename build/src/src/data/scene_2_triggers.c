#pragma bank 255

// Scene: Front Door
// Triggers

#include "gbs_types.h"
#include "data/trigger_22_interact.h"
#include "data/trigger_23_interact.h"

BANKREF(scene_2_triggers)

const struct trigger_t scene_2_triggers[] = {
    {
        // ChangeScene_Trigger,
        .left = 0,
        .top = 16,
        .right = 19,
        .bottom = 17,
        .script = TO_FAR_PTR_T(trigger_22_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    },
    {
        // ChangeScene_Trigger,
        .left = 1,
        .top = 2,
        .right = 18,
        .bottom = 13,
        .script = TO_FAR_PTR_T(trigger_23_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    }
};
