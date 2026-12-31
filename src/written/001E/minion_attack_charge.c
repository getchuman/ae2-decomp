#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

s32 minion_config(s32);
void func_001E72E0(s32);
s32 minion_model(s32);
s32 func_001E7330(s32);
s32 minion_state_step(s32);
void func_001E7520(s32, s128, s128);
s32 minion_state_work(s32, s32) __attribute__((pure));
s32 minion_next_step(s32);
s32 minion_call_state(s32);
s32 minion_enter_state(s32, s32 (*)(s32));
s128 func_001E9010(s32, s128);
void func_001ED1B0(s32);
s32 minion_attack_post(s32);
s128 body_direction(s32);
s32 body_set_motion(s32, s128);
void body_set_motion_time(s32, f32);
s32 func_00208700(s32, s32);
void *func_002087A8(s32);

s32 minion_attack_charge(s32 obj) {
    f32 step;
    s128 first;
    s128 second;
    s32 part;
    s32 body;
    s32 state;
    s32 end;
    s32 start;
    s128 direction;
    s32 endFrame;
    s32 repeats;
    s32 frame;
    s32 work;
    s32 data;
    s32 parts;

    s32 count = 4;

    work = minion_state_work(obj, count);
    data = minion_config(obj);
    parts = func_001E7330(obj);
    state = minion_state_step(obj);
    body = minion_model(obj);
    if (state == 0) {
        M2C_FIELD(work, s32 *, 0) = body_set_motion(body, M2C_FIELD(data, s128 *, 0x180));
        M2C_FIELD(work, s32 *, 4) = func_00208700(body, 0);
        endFrame = func_00208700(body, 1);
        M2C_FIELD(work, s32 *, 0xC) = 0;
        M2C_FIELD(work, s32 *, 8) = endFrame;
        M2C_FIELD(work, s32 *, 0x10) = 0;
        body_set_motion_time(body, 0.0f);
        return minion_next_step(obj);
    }
    if (state == 1) {
        frame = M2C_FIELD(work, s32 *, 0xC);
        start = M2C_FIELD(work, s32 *, 4);
        if (frame >= start) {
            end = M2C_FIELD(work, s32 *, 8);
            if (frame < end) {
                direction = body_direction(body);
                step = M2C_FIELD(data, f32 *, 0x130) / (f32) (end - start);
                first = mat_apply(func_002087A8(M2C_FIELD(parts, s32 *, 8)), vec_unit_w());
                part = M2C_FIELD(parts, s32 *, 0xC);

                if (part != 0) {
                    second = mat_apply(func_002087A8(part), vec_unit_w());
                } else {
                    second = (s128)0;
                }
                func_001E9010(obj, vec_with_length(direction, step));
                func_001E7520(obj, first, second);
            } else if (frame >= M2C_FIELD(work, s32 *, 0)) {
                repeats = M2C_FIELD(work, s32 *, 0x10) + 1;
                M2C_FIELD(work, s32 *, 0x10) = repeats;
                if (repeats < M2C_FIELD(data, s32 *, 0x160)) {
                    M2C_FIELD(work, s32 *, 0xC) = 0;
                    return minion_call_state(obj);
                }
                return minion_enter_state(obj, &minion_attack_post);
            }
        }
    }
    func_001ED1B0(obj);
    func_001E72E0(obj);
    M2C_FIELD(work, s32 *, 0xC) = (s32) (M2C_FIELD(work, s32 *, 0xC) + 1);
    return 0;
}
