#pragma bank 255

// Scene: Facing Front
// Triggers

#include "gbs_types.h"
#include "data/trigger_8_interact.h"
#include "data/trigger_4_interact.h"
#include "data/trigger_9_interact.h"
#include "data/trigger_5_interact.h"
#include "data/trigger_10_interact.h"

BANKREF(scene_6_triggers)

const struct trigger_t scene_6_triggers[] = {
    {
        // ChangeScene_Trigger,
        .left = 9,
        .top = 4,
        .right = 10,
        .bottom = 9,
        .script = TO_FAR_PTR_T(trigger_8_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    },
    {
        // ChangeScene_Trigger,
        .left = 0,
        .top = 16,
        .right = 19,
        .bottom = 17,
        .script = TO_FAR_PTR_T(trigger_4_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    },
    {
        // ChangeScene_Trigger,
        .left = 1,
        .top = 0,
        .right = 5,
        .bottom = 13,
        .script = TO_FAR_PTR_T(trigger_9_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    },
    {
        // ChangeScene_Trigger,
        .left = 13,
        .top = 2,
        .right = 14,
        .bottom = 13,
        .script = TO_FAR_PTR_T(trigger_5_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    },
    {
        // ChangeScene_Trigger,
        .left = 18,
        .top = 2,
        .right = 19,
        .bottom = 17,
        .script = TO_FAR_PTR_T(trigger_10_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    }
};
