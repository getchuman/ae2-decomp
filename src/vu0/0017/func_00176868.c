#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 up(f32 *y) { s128 v = 0; v = vec_with_y(v, -*y); return v; }
void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
void func_00138FA8(s32, s32);
void func_00139768(s32);
void func_00139858(f32, s32, s128, s32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D548(s32, s128);
void func_00178B08(s32);
void func_001791A0(s32, s32);
void func_00179480(s32);
void func_00179620(s32);
void func_0017A070(s32);
void func_0017A2C0(s32);
void func_0017CA68(s32, s32);
extern M2C_UNK D_004F6540[];
extern M2C_UNK D_004F6550[];
extern M2C_UNK D_004F6560[];
extern M2C_UNK D_004F6570[];

void func_00176868(s32 arg0, s32 arg1) {
    s32 temp_s0;
    u32 temp_v1;

    temp_s0 = M2C_FIELD(arg1, s32 *, 0);
    func_00139768(temp_s0);
    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    switch (temp_v1) {
    case 0:
        func_00139980(temp_s0);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
    default:
        return;
    case 1:
        func_00139858(1.0f, temp_s0, vec_add(func_001383B8(temp_s0), vec_with_y((s128) 0, M2C_FIELD(arg1, f32 *, 0x80))), 0);
        func_00138FA8(temp_s0, 0);
        func_0017A070(arg1);
        func_00179620(arg1);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 2:
        if (func_00139998(temp_s0) == 0) {
            func_00137CF8(temp_s0, M2C_FIELD(arg1, s128 *, 0x1F0), 1, 0x14);
            func_0013D420(temp_s0, M2C_FIELD((void *)D_004F6540, s128 *, 0), M2C_FIELD((void *)D_004F6550, s128 *, 0), M2C_FIELD((void *)D_004F6560, s128 *, 0));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 3:
        if (func_00137DE8(temp_s0) == 0) {
            func_0013D548(temp_s0, M2C_FIELD((void *)D_004F6570, s128 *, 0));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 4:
        func_00137CD0(temp_s0, M2C_FIELD(arg1, s128 *, 0x200), 5);
        func_00137AE0(temp_s0, M2C_FIELD(arg1, s32 *, 0x450));
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 5:
        if (func_00137E30(temp_s0, 0x3C) != 0) {
            func_001791A0(arg1, 1);
        }
        if (func_00137E30(temp_s0, 0x5A) != 0) {
            func_001791A0(arg1, 0);
        }
        if (func_00137E30(temp_s0, 2) != 0) {
            func_00178B08(arg1);
        }
        if (func_00137DE8(temp_s0) == 0) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 6:
        func_00137CD0(temp_s0, M2C_FIELD(arg1, s128 *, 0x210), 1);
        func_00139858(1.0f, temp_s0, vec_add(func_001383B8(temp_s0), up((f32 *) (arg1 + 0x80))), 0);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 7:
        if ((func_00137DE8(temp_s0) == 0) && (func_00139998(temp_s0) == 0)) {
            func_0017A2C0(arg1);
            func_00179480(arg1);
            func_0017CA68(arg1 + 4, 1);
            return;
        }
        break;
    }
}
