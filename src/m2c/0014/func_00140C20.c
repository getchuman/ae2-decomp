#include "common.h"
#include "m2c_macros.h"

void func_00137938(s32);
void func_00137998(s32);
void func_00137AE0(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void func_00137C10(s32);
void func_00137CD0(s32, s128, s32);
void func_00137DC8(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137DF0(s32);
s128 func_001383B8(s32);
f32 func_00138500(s32, s128);
f32 func_00138518(s32);
void func_00139580(s32, f32);
void func_00139768(s32);
s32 func_00139AB0(s32);
s32 func_0013D1E0(s32);
void func_0013D548(s32, s128);
void func_00142E10(s32, s128, s32, f32);
void func_00142E88(s32);
s32 func_00142EB8(s32);
s32 func_00143040(s32, s128);
void func_001439D8(s32, s32);
s128 func_00143C18(s32);
s32 func_001440A8(s32, s32, s32);
s32 func_00144358(s32);
void func_00144560(s32, f32);
s128 func_0017C378(s128, s128);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
extern M2C_UNK D_004EDE20[];

void func_00140C20(s32 arg0, s32 arg1) {
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;
    u32 var_v1;
    u32 var_v0_2;

    temp_s2 = M2C_FIELD(arg1, s32 *, 0);
    if (func_0013D1E0(temp_s2) != 0) {
        func_0017CA68(arg1 + 4, 8);
        return;
    }
    if ((func_00139AB0(temp_s2) == 0) && (func_00144358(arg1) != 0)) {
        func_00144560(arg1, M2C_FIELD(arg1, f32 *, 0x40));
    }
    var_v1 = M2C_FIELD(arg1, u32 *, 8);
    if ((var_v1 == 3) || (var_v1 == 6) || (var_v1 == 7)) {
        func_00142EB8(arg1);
        if (func_00138500(temp_s2, M2C_FIELD(arg1, s128 *, 0x3B0)) <= 60.0f) {
            if (func_00138518(temp_s2) >= 200.0f) {
                func_00137CD0(temp_s2, M2C_FIELD(arg1, s128 *, 0x130), 1);
                M2C_FIELD(arg1, u32 *, 8) = 4U;
            } else {
                M2C_FIELD(arg1, u32 *, 8) = 0U;
            }
        } else {
        }
    }
    {
        switch (M2C_FIELD(arg1, u32 *, 8)) {
        case 0:
            func_00142E88(arg1);
            var_v0_2 = M2C_FIELD(arg1, u32 *, 8) + 1;
            M2C_FIELD(arg1, u32 *, 8) = var_v0_2;
            break;
        case 1:
            func_00139768(temp_s2);
            func_00139580(temp_s2, 180.0f);
            temp_v0 = func_00143040(arg1, func_0017C378(func_0017C778(), func_001383B8(temp_s2)));
            func_001440A8(arg1, 2, temp_v0);
            func_00142E10(arg1, M2C_FIELD(arg1, s128 *, 0x3B0), temp_v0, M2C_FIELD(arg1, f32 *, 0x40));
            func_00137CD0(temp_s2, M2C_FIELD(arg1, s128 *, 0x120), -1);
            func_00137938(temp_s2);
            func_0013D548(temp_s2, M2C_FIELD((void *)D_004EDE20, s128 *, 0));
            M2C_FIELD(arg1, s32 *, 0xC) = 0;
            var_v0_2 = 3;
            M2C_FIELD(arg1, u32 *, 8) = var_v0_2;
            break;
        case 2:
            if (func_00137DE8(temp_s2) == 0) {
                func_00137CD0(temp_s2, M2C_FIELD(arg1, s128 *, 0x120), -1);
                func_00137B50(temp_s2, M2C_FIELD(arg1, s32 *, 0x34C), 0, 50.0f);
                var_v0_2 = M2C_FIELD(arg1, u32 *, 8) + 1;
                M2C_FIELD(arg1, u32 *, 8) = var_v0_2;
                break;
            }
            break;
        case 3:
            if (M2C_FIELD(arg1, s32 *, 0x428) == 1) {
                var_v0_2 = 8;
                M2C_FIELD(arg1, u32 *, 8) = var_v0_2;
                break;
            } else {
                temp_v1 = M2C_FIELD(arg1, s32 *, 0xC);
                if (temp_v1 < M2C_FIELD(arg1, s32 *, 0x44)) {
                    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (temp_v1 + 1);
                    M2C_FIELD(arg1, u32 *, 8) = 6U;
                    return;
                }
                break;
            case 4:
                func_00137CD0(temp_s2, M2C_FIELD(arg1, s128 *, 0x140), 1);
                func_00143C18(arg1);
                var_v0_2 = M2C_FIELD(arg1, u32 *, 8);
 var_v0_2++;
                M2C_FIELD(arg1, u32 *, 8) = var_v0_2;
                break;
            case 5:
                if (func_00137DE8(temp_s2) == 0) {
                    func_00139580(temp_s2, 180.0f);
                    func_00137998(temp_s2);
                    func_0017CA68(arg1 + 4, 2);
                    func_00137C10(temp_s2);
                }
                break;
            case 6:
                func_00137CD0(temp_s2, M2C_FIELD(arg1, s128 *, 0x190), 1);
                func_00137DC8(temp_s2, 0x23);
                var_v0_2 = M2C_FIELD(arg1, u32 *, 8) + 1;
                M2C_FIELD(arg1, u32 *, 8) = var_v0_2;
                break;
            case 7:
                if (func_00137DF0(temp_s2) != 0) {
                    func_001439D8(arg1, 0);
                    func_001B79C0(M2C_FIELD(arg1, s32 *, 0x36C));
                    M2C_FIELD(arg1, u32 *, 8) = 3U;
                    func_00137AE0(temp_s2, (s128) M2C_FIELD(arg1, s32 *, 0x2D4));
                }
                break;
            case 8:
                func_00137C10(temp_s2);
                func_00137CD0(temp_s2, M2C_FIELD(arg1, s128 *, 0x140), 1);
                func_00143C18(arg1);
                var_v0_2 = M2C_FIELD(arg1, u32 *, 8);
 var_v0_2++;
                M2C_FIELD(arg1, u32 *, 8) = var_v0_2;
                break;
            case 9:
                if (func_00137DE8(temp_s2) != 0) {
                    break;
                }
                func_00139580(temp_s2, 180.0f);
                var_v0_2 = 1;
                M2C_FIELD(arg1, u32 *, 8) = var_v0_2;
                break;
            }
        }
    }
}
