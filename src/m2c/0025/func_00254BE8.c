#include "common.h"
#include "m2c_macros.h"

void func_0020C308(s32, s32);
s32 window_exists(s32);
void func_00254F00(s32, s32);
s32 func_0026D598(s32);
void cnt_down_send_req_kill(s32);
extern M2C_UNK D_003EE4F0[];
extern s32 D_004C4580[];

void func_00254BE8(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 var_s2;
    s64 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s64 *, 0x3AC20);
    switch (temp_v1) {
    case 0x7E091:
        temp_s1 = arg0 + 0x3AD30;
        var_s2 = 0;
        if (window_exists(temp_s1) != 0) {
            var_s2 = func_0026D598(temp_s1);
        }
        if ((var_s2 != 0) || (M2C_FIELD(arg0, s32 *, 0x3D198) != 0)) {
            M2C_FIELD(arg0, s32 *, 0x3ACCC) = 0;
            M2C_FIELD(arg0, s64 *, 0x3AC20) = 0x7E092;
            if (D_004C4580[0] == 1) {
                func_00254F00(arg0, arg0 + 0x3ACD0);
            } else {
                func_00254F00(arg0, arg0 + 0x3ACD0);
                func_00254F00(arg0, arg0 + 0x3AD00);
            }
            temp_s0 = arg0 + 0x3AD30;
            func_0020C308((s32) (void *)D_003EE4F0, 0xE2A82);
            if (window_exists(temp_s0) != 0) {
                cnt_down_send_req_kill(temp_s0);
                return;
            }
        } else {
            return;
        }
        break;
    case 0x7E092:
        M2C_FIELD(arg0, s32 *, 0x3ACCC) = (s32) (M2C_FIELD(arg0, s32 *, 0x3ACCC) + 1);
        break;
    }
}
