#include "vu0.h"
#include "m2c_macros.h"

s32 func_0017E9F8(s128);
s32 func_001DA910(s32, s32);
void func_00173400(s32);
s128 func_0013E678(s32);
s128 func_0013EFE0(s32, s128);
s128 func_001DA888(s32);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
s32 func_0013EBB8(s32);
void func_0013E708(s32, s128);
s128 func_0017CAC8(s128, f32);
s128 func_0013E6B0(s32);
s128 func_0017CCA8(s128, s128, f32);
void func_0013E848(s32, s128);
f32 func_0017C520(s128);
void func_0017CA68(s32, s32);

extern s128 D_004F5B80;
extern s128 D_004F5B90;
extern s128 D_004F5BA0;
extern s128 D_004F5BB0;

#define STEP M2C_FIELD(state, s32 *, 0x734)
#define TIMER M2C_FIELD(state, s32 *, 0x738)
#define SIDE M2C_FIELD(state, s32 *, 0xA50)
#define ANGLE M2C_FIELD(state, f32 *, 0x7A8)

void func_00173140(s32 arg, s32 state) {
    s32 obj;
    s32 other;
    s128 v;

    if (SIDE == 0) {
        obj = func_0017E9F8(D_004F5B80);
    } else {
        obj = func_0017E9F8(D_004F5B90);
    }
    other = func_001DA910(obj, 0);
    switch (STEP) {
    case 0:
        func_00173400(state);
        STEP++;
        break;
    case 1:
        v = func_0013E678(state);
        v = vec_sub(v, func_0013EFE0(state, D_004F5BA0));
        v = vec_add(v, pcpyld_0b(pextlw_a0(5.0f)));
        func_0013EB08(state, vec_add(func_001DA888(obj), v), 1.0f, 0x1.999998p-3f, 0.0f, 0, 0, 0);
        STEP++;
        break;
    case 2:
        if (!func_0013EBB8(state)) {
            STEP++;
        }
        break;
    case 3:
        v = func_0013EFE0(state, D_004F5BB0);
        v = vec_sub(v, func_0013E678(state));
        func_0013E708(state, v);
        TIMER = 120;
        STEP++;
        break;
    case 4:
        if (SIDE == 0) {
            v = func_0017CAC8(vec_with_z(0, 1.0f), ANGLE * 0x1.921fb4p+1f * 0x1.6c16c0p-8f);
        } else {
            v = func_0017CAC8(vec_with_z(0, 1.0f), -ANGLE * 0x1.921fb4p+1f * 0x1.6c16c0p-8f);
        }
        v = func_0017CCA8(func_0013E6B0(state), v, 0x1.999998p-5f);
        func_0013E848(state, v);
        M2C_FIELD(other, f32 *, 0xB4) = func_0017C520(v);
        if (--TIMER <= 0) {
            STEP++;
        }
        break;
    case 5:
        func_0013E708(state, 0);
        func_0017CA68(state + 0x730, 7);
        break;
    }
}
