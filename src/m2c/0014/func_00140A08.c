#include "common.h"
#include "m2c_macros.h"

void func_00137B50(s32, s32, s128, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00137B50_inline(s32 a0, s32 a1, s128 a2, f32 a3) { func_00137B50(a0, a1, a2, a3); }
void func_00137C10(s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00138F50(s32);
s32 func_001397C8(s32, s128, f32);
s32 func_0013D1E0(s32);
s32 func_0013DB00(s32, s32);
s32 func_001429B0(s32);
s128 func_00142B98(s32);
void func_00142E10(s32, s128, s32, f32);
s32 func_00142EB8(s32);
void func_0017CA68(s32, s32);
extern M2C_UNK D_003B21E8[];
extern M2C_UNK D_003B21F8[];
extern M2C_UNK D_003B2208[];

void func_00140A08(s32 arg0, s32 arg1) {
    s128 temp_v0_3;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0_2;
    u32 temp_v0;
    u32 temp_v1;

    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    temp_s2 = func_00138F50(temp_s1);
    if (func_0013D1E0(temp_s1) != 0) {
        func_0017CA68(arg1 + 4, 8);
        return;
    } else {
        temp_v1 = M2C_FIELD(arg1, u32 *, 8);
        switch (temp_v1) {
        case 0:
            func_00137CF8(temp_s1, M2C_FIELD(((*(s32 *)((void *)D_003B21E8 + (temp_s2 * 4)) * 0x10) + arg1), s128 *, 0x70), 1, 0xA);
            temp_v0 = func_001429B0(arg1);
            M2C_FIELD(arg1, s32 *, 0x4E0) = (s32) ((s32) ((temp_v0 >> 0x1F) + temp_v0) >> 1);
            temp_v0_2 = func_0013DB00(temp_s1, arg1 + 0x4C8) * 2;
            M2C_FIELD(arg1, s32 *, 0x3C0) = temp_v0_2;
            temp_v0_3 = func_00142B98(temp_v0_2);
            M2C_FIELD(arg1, s128 *, 0x3B0) = temp_v0_3;
            func_00142E10(arg1, temp_v0_3, -1, M2C_FIELD(arg1, f32 *, 0x28));
            func_00137B50_inline(temp_s1, M2C_FIELD(arg1, s32 *, 0x348), 0, 100.0f);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            break;
        case 1:
            if (func_001397C8(temp_s1, M2C_FIELD(arg1, s128 *, 0x3B0), M2C_FIELD(arg1, f32 *, 0x2C)) != 0) {
                M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
                break;
            }
            break;
        case 2:
            if (func_00137DE8(temp_s1) == 0) {
                func_00137CD0(temp_s1, M2C_FIELD(((*(s32 *)((void *)D_003B21F8 + (temp_s2 * 4)) * 0x10) + arg1), s128 *, 0x70), -1);
                M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
                break;
            }
            break;
        case 3:
            if (func_00142EB8(arg1) == 0) {
                func_00137CD0(temp_s1, M2C_FIELD(((*(s32 *)((void *)D_003B2208 + (temp_s2 * 4)) * 0x10) + arg1), s128 *, 0x70), 1);
                func_00137C10(temp_s1);
                M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
                break;
            }
            break;
        case 4:
            if (func_00137DE8(temp_s1) == 0) {
                func_0017CA68(arg1 + 4, 2);
            }
            break;
        }
        if (M2C_FIELD(arg1, s32 *, 0x428) != 0) {
            M2C_FIELD(arg1, s32 *, 0x3A0) = 0;
            func_0017CA68(arg1 + 4, 6);
        }
    }
}
