#include "common.h"
#include "m2c_macros.h"

typedef union { struct { s32 w[8]; } w; s128 q[2]; s32 i[8]; } Input;
s128 body_place(s32) __attribute__((pure));
s32 sound_play_at(s32, s128, f32);
s32 func_001E44B8(s32) __attribute__((pure));
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_box(s32) __attribute__((pure));
s32 func_001FE638(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_002083F0(s128);
void monkey_anim(s32, s128, s32, s32);
void monkey_blow(s32, s128, s32);
void monkey_fall(s32, s128);

s32 monkey_damage_start(s32 arg0) {
    s32 owner;
    s32 work;
    s32 q;
    s32 p;
    s32 r;
    Input in;

    owner = monkey_task_owner(arg0);
    q = monkey_get_config(owner);
    work = func_001FEE58(arg0);
    p = monkey_model(owner);
    in.w = *(__typeof__(in.w) *) func_001FEE58(arg0);
    if (monkey_box(owner)) {
        if (in.i[4] & 0x10) {
            monkey_anim(arg0, M2C_FIELD(q, s128 *, 0x150), func_002083F0(M2C_FIELD(q, s128 *, 0x150)) * 3, 0);
            sound_play_at(0x1144, body_place(p), 1.0f);
            r = 0;
        } else {
            monkey_blow(arg0, in.q[0], in.i[4]);
            r = (in.i[4] >> 2) & 1;
        }
    } else if (func_001FE638(owner)) {
        if (in.i[4] & 0x10) {
            monkey_anim(arg0, M2C_FIELD(q, s128 *, 0x150), func_002083F0(M2C_FIELD(q, s128 *, 0x150)) * 3, 0);
            sound_play_at(0x1144, body_place(p), 1.0f);
            r = 0;
        } else {
            monkey_blow(arg0, 0, in.i[4]);
            r = (in.i[4] >> 2) & 1;
        }
    } else {
        monkey_fall(arg0, M2C_FIELD(q, s128 *, 0xA0));
        r = 1;
    }
    M2C_FIELD(work, s32 *, 0) = func_001E44B8(r);
    return 1;
}
