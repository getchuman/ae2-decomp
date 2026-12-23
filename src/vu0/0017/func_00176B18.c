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
s128 func_001383B8(s32);
void func_00138FA8(s32, s32);
void func_00139768(s32);
void func_00139858(f32, s32, s128, s32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_0017A070(s32);
void func_0017A2C0(s32);
void func_0017BC68(s128);
void func_0017BCA8(s128);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
extern M2C_UNK D_003B3810[];

void func_00176B18(s32 arg0, s32 arg1) {
    s128 temp_a0;
    s32 temp_s0;
    u32 temp_v1;

    temp_s0 = M2C_FIELD(arg1, s32 *, 0);
    func_00139768(temp_s0);
    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    switch (temp_v1) {
    case 0:
        func_00139980(temp_s0);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 1:
        func_00139858(1.0f, temp_s0, vec_add(func_001383B8(temp_s0), vec_with_y((s128) 0, M2C_FIELD(arg1, f32 *, 0x80))), 0);
        func_00138FA8(temp_s0, 0);
        func_0017A070(arg1);
        temp_a0 = M2C_FIELD(((void *)D_003B3810 + (random_below(3) * 0x10)), s128 *, 0);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        M2C_FIELD(arg1, s128 *, 0x530) = temp_a0;
        return;
    case 2:
        if (func_00139998(temp_s0) == 0) {
            func_00137CF8(temp_s0, M2C_FIELD(arg1, s128 *, 0x220), 1, 0xA);
            func_0017BC68(M2C_FIELD(arg1, s128 *, 0x530));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x49C));
            func_00137AE0(temp_s0, M2C_FIELD(arg1, s32 *, 0x448));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
    default:
        return;
    case 3:
        if (func_00137DE8(temp_s0) == 0) {
            func_00137CD0(temp_s0, M2C_FIELD(arg1, s128 *, 0x230), 1);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4A0));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4A8));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 4:
        if (func_00137DE8(temp_s0) == 0) {
            func_00137CD0(temp_s0, M2C_FIELD(arg1, s128 *, 0x240), 1);
            func_0017BCA8(M2C_FIELD(arg1, s128 *, 0x530));
            func_00137AE0(temp_s0, M2C_FIELD(arg1, s32 *, 0x43C));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 5:
        if (func_00137DE8(temp_s0) == 0) {
            func_00139858(1.0f, temp_s0, vec_add(func_001383B8(temp_s0), up((f32 *) (arg1 + 0x80))), 0);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 6:
        if (func_00139998(temp_s0) == 0) {
            func_0017A2C0(arg1);
            func_0017CA68(arg1 + 4, 1);
            return;
        }
        break;
    }
}
