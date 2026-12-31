#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 monkey_config_settings_find(s32, s128);
s32 monkey_settings_find(s32, s128);
s32 skier_line_random(s32);
s32 monkey_profiles(void);
s32 monkey_configs(void);
s32 monkey_get_profile(s32);
void monkey_set_profile(s32, s32);
void monkey_set_config(s32, s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);

extern s128 D_004E6870;

s32 monkey_skier_ski_start(s32 arg0) {
    struct Word { u8 value[4]; };
    volatile union { struct Word bytes; s32 value; } param;
    s128 resource;
    s32 target;
    s32 context;
    s32 state;
    s32 handle;
    s32 actor;
    s32 data;

    context = monkey_task_owner(arg0);
    state = func_001FEE58(arg0);
    data = monkey_get_profile(context);
    param.bytes = *(struct Word *)func_001FEE58(arg0);
    M2C_FIELD(state, s128 *, 0x10) = (s128) M2C_FIELD(data, s128 *, 0);
    resource = M2C_FIELD(data, s128 *, 0x30);
    actor = monkey_settings_find(monkey_profiles(), resource);
    target = monkey_config_settings_find(monkey_configs(), M2C_FIELD(actor, s128 *, 0x10));
    monkey_set_profile(context, actor);
    monkey_set_config(context, target);
    if (vec_equal(M2C_FIELD(actor, s128 *, 0x20), D_004E6870)) {
        M2C_FIELD(state, s128 *, 0x20) = M2C_FIELD(actor, s128 *, 0x30);
    } else {
        M2C_FIELD(state, s128 *, 0x20) = (s128) 0;
    }
    handle = skier_line_random(param.value);
    M2C_FIELD(state, s32 *, 0x30) = 0;
    M2C_FIELD(state, s32 *, 0) = handle;
    return 1;
}
