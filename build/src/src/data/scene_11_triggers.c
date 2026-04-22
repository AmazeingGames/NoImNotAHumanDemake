#pragma bank 255

// Scene: Facing Away Bedroom
// Triggers

#include "gbs_types.h"
#include "data/trigger_6_interact.h"
#include "data/trigger_7_interact.h"
#include "data/trigger_15_interact.h"
#include "data/trigger_16_interact.h"
#include "data/trigger_19_interact.h"

BANKREF(scene_11_triggers)

const struct trigger_t scene_11_triggers[] = {
    {
        // ChangeScene_Trigger,
        .left = 0,
        .top = 16,
        .right = 19,
        .bottom = 17,
        .script = TO_FAR_PTR_T(trigger_6_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    },
    {
        // ChangeScene_Trigger,
        .left = 15,
        .top = 1,
        .right = 17,
        .bottom = 14,
        .script = TO_FAR_PTR_T(trigger_7_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    },
    {
        // ChangeScene_Trigger,
        .left = 12,
        .top = 5,
        .right = 13,
        .bottom = 11,
        .script = TO_FAR_PTR_T(trigger_15_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    },
    {
        // ChangeScene_Trigger,
        .left = 6,
        .top = 6,
        .right = 7,
        .bottom = 11,
        .script = TO_FAR_PTR_T(trigger_16_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    },
    {
        // ChangeScene_Trigger,
        .left = 9,
        .top = 6,
        .right = 10,
        .bottom = 11,
        .script = TO_FAR_PTR_T(trigger_19_interact),
        .script_flags = TRIGGER_HAS_ENTER_SCRIPT
    }
};
