#include "common.h"
#include "m2c_macros.h"
#include "futsaru_records.h"

void func_00281BC8(s32, s32, f32);
s32 func_00281C10(s32);
extern s32 D_00535A80;

void func_002F9C08(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_f1;
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = (arg1 * 0x130) + (arg0 * AFTER_RECORD(0x15790));
    temp_s1 = M2C_FIELD((temp_s0 + D_00535A80), s32 *, AFTER_RECORD(0x153A8));
    temp_a1 = func_00281C10(temp_s1);
    temp_f1 = (s32) (2.0f * M2C_FIELD((temp_s0 + D_00535A80), f32 *, AFTER_RECORD(0x153B0)));
    switch (temp_f1) {
    case 0:
        if (temp_a1 != 4) {
            func_00281BC8(temp_s1, 4, 1.0f);
            return;
        }
        return;
    case 1:
        if (temp_a1 != 3) {
            func_00281BC8(temp_s1, 3, 1.0f);
            return;
        }
        break;
    case 2:
        if (temp_a1 != temp_f1) {
            func_00281BC8(temp_s1, 2, 1.0f);
            return;
        }
        break;
    }
}
