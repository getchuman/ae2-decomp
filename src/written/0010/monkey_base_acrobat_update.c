#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 func_001D3608(s128, s128, f32, s32, s64 *, s32);
static inline s32 ask_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s128 r;

    if (*(s32 *) (who + 0x3C) == 0) {
        return 0;
    }
    script_begin();
    script_push(script_int(a));
    script_push(script_int(b));
    script_push(script_int(c));
    script_push(script_int(d));
    script_push(e);
    script_push(f);
    r = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0);
    script_end();
    return low_word(r);
}
static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}
s32 sound_play_at(s32, s128, f32);
s32 sound_find(s128);
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        effect_make(name, pos);
    }
}
static inline void sound_at(s128 name, s128 pos, f32 volume) {
    s32 id = sound_find(name);

    if (id >= 0) {
        sound_play_at(id, pos, volume);
    }
}
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "ground.h"
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
void monkey_base_default(s32, s128, s128, s128, s32);
s32 effect_cont_new(s128, s128, s128, f32, s128);
void effect_cont_free(s32, s32);
void effect_cont_set_place(s32, s128);
s32 func_001DA6F8(s32);
s32 func_001DA8C8(s32);
void func_001E32C8(s32, s32);
s32 monkey_boxes(s32);
void func_001FE640(s32, s32, s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 region_find(s32, s128);
s128 body_place(s32);
extern s128 D_004E6340[];
extern s128 D_004E6350[];

s32 monkey_base_acrobat_update(s32 arg0, s32 arg1) {
    s32 owner = monkey_task_owner(arg0);
    s32 *work = (s32 *) func_001FEE58(arg0);
    s32 state = monkey_task_step(arg0);
    s32 body = monkey_model(owner);
    s32 b = monkey_sensor(owner);
    s128 at;

    if (state == 0) {
        if (func_001DA8C8(func_001DA6F8(work[0])) & 1) {
            monkey_task_set_step(arg0, 1);
            return monkey_base_acrobat_update(arg0, arg1);
        }
        return 1;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_jump(arg0, M2C_FIELD(work, s128 *, 0x10), D_004E6340[0], 0x14, 0x5A, 0, 85.0f);
            {
                s128 *ptr = D_004E6350;
                s128 pos = body_place(body);
                s128 effectName = ptr[0];

                work[1] = effect_cont_new(effectName, pos, vec_axis_y(), 1.0f, 0);
            }
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            effect_cont_free(work[1], 0);
            func_001E32C8(b, 6);
            at = body_place(monkey_model(owner));
            at = find_ground(at, 35.0f);
            func_001FE640(owner, region_find(monkey_boxes(owner), at), 0);
            monkey_task_set_step(arg0, state + 1);
            return monkey_base_acrobat_update(arg0, arg1);
        }
        effect_cont_set_place(work[1], body_place(body));
        goto out;
    }
    if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_base_default(arg0, 0, 0, 0, 0);
        }
        monkey_task_run(arg0, arg1);
        goto out;
    }
    return 3;
out:
    return 1;
}
