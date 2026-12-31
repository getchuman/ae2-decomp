#include "common.h"
#include "version.h"
#include "m2c_macros.h"
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
s32 func_001E32C0(s32) __attribute__((pure));
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 move_path_new(s32, s32);
s128 func_00200518(s32);
typedef struct { s32 a, b; } Two;

s32 monkey_skier_trace_start(s32 arg0) {
    s32 self = monkey_task_owner(arg0);
    s32 data = monkey_get_config(self);
    s32 work = func_001FEE58(arg0);
    s32 state = monkey_sensor(self);
    Two params = *(Two *)func_001FEE58(arg0);

    M2C_FIELD(work, s32 *, 0) = move_path_new(params.a, 2);
    if (func_001E32C0(state) & 2) {
        M2C_FIELD(work, f32 *, 0xC) = PER_FRAME(M2C_FIELD(monkey_get_profile(self), f32 *, 0x118));
        M2C_FIELD(work, f32 *, 0x14) = PER_FRAME(M2C_FIELD(monkey_get_profile(self), f32 *, 0x114));
    } else {
        M2C_FIELD(work, f32 *, 0xC) = PER_FRAME(M2C_FIELD(monkey_get_profile(self), f32 *, 0x118));
        M2C_FIELD(work, f32 *, 0x14) = PER_FRAME(M2C_FIELD(monkey_get_profile(self), f32 *, 0x110));
    }
    M2C_FIELD(work, s32 *, 0x30) = 0;
    M2C_FIELD(work, s32 *, 4) = 0;
    {
        s32 active = params.b != 0;
        M2C_FIELD(work, s32 *, 8) = 0;
        if (active) {
            s128 pos = func_00200518(M2C_FIELD(work, s32 *, 0));
            monkey_jump(arg0, pos, M2C_FIELD(data, s128 *, 0x360), M2C_FIELD(data, s32 *, 0x378),
                          M2C_FIELD(data, s32 *, 0x374), 8, M2C_FIELD(data, f32 *, 0x370));
        }
    }
    return 1;
}
