#include "vu0.h"
#include "m2c_macros.h"
#include "boss/bs_goriarm.h"

s32 func_0017E9F8(s128);
s32 object_work(s32, s32);
void func_00173400(s32);
s128 bs_place(s32);
s128 func_0013EFE0(s32, s128);
s128 object_position(s32);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
s32 func_0013EBB8(s32);
void func_0013E708(s32, s128);
s128 vec_turn_y(s128, f32);
s128 func_0013E6B0(s32);
s128 func_0017CCA8(s128, s128, f32);
void func_0013E848(s32, s128);
f32 direction_to_yaw(s128);
void func_0017CA68(s32, s32);

extern s128 D_004F5B80;
extern s128 D_004F5B90;
extern s128 D_004F5BA0;
extern s128 D_004F5BB0;

#define STEP M2C_FIELD(state, s32 *, 0x734)
#define TIMER M2C_FIELD(state, s32 *, 0x738)
#define SIDE M2C_FIELD(state, s32 *, 0xA50)
#define ANGLE M2C_FIELD(state, f32 *, 0x7A8)

void bs_goriarm_barrier(s32 arg, BsGoriarm *state) {
    s32 obj;
    BsGoriarm *other;
    s128 v;

    if (SIDE == 0) {
        obj = func_0017E9F8(D_004F5B80);
    } else {
        obj = func_0017E9F8(D_004F5B90);
    }
    other = (BsGoriarm *) object_work(obj, 0);
    switch (STEP) {
    case 0:
        func_00173400((s32) state);
        STEP++;
        break;
    case 1:
        v = bs_place((s32) state);
        v = vec_sub(v, func_0013EFE0((s32) state, D_004F5BA0));
        v = vec_add(v, pcpyld_0b(pextlw_a0(5.0f)));
        func_0013EB08((s32) state, vec_add(object_position(obj), v), 1.0f, 0x1.999998p-3f, 0.0f, 0, 0, 0);
        STEP++;
        break;
    case 2:
        if (!func_0013EBB8((s32) state)) {
            STEP++;
        }
        break;
    case 3:
        v = func_0013EFE0((s32) state, D_004F5BB0);
        v = vec_sub(v, bs_place((s32) state));
        func_0013E708((s32) state, v);
        TIMER = 120;
        STEP++;
        break;
    case 4:
        if (SIDE == 0) {
            v = vec_turn_y(vec_with_z(0, 1.0f), ANGLE * 0x1.921fb4p+1f * 0x1.6c16c0p-8f);
        } else {
            v = vec_turn_y(vec_with_z(0, 1.0f), -ANGLE * 0x1.921fb4p+1f * 0x1.6c16c0p-8f);
        }
        v = func_0017CCA8(func_0013E6B0((s32) state), v, 0x1.999998p-5f);
        func_0013E848((s32) state, v);
        other->unkB4 = direction_to_yaw(v);
        if (--TIMER <= 0) {
            STEP++;
        }
        break;
    case 5:
        func_0013E708((s32) state, 0);
        func_0017CA68((s32) state + 0x730, 7);
        break;
    }
}
