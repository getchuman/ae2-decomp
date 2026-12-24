#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_001B7A88(s32, s128, f32);
s128 func_00207D60(s32);
void func_00205BC0(s32, s32);
void func_00205DC0(s32, s32);
void func_00206008(s32, s32);
typedef void (*Func)(s32, s32);

void func_002056B0(s32 obj) {
    Func func = M2C_FIELD(obj, Func *, 0x70);

    if (func == func_00205BC0 || func == func_00205DC0 || func == func_00206008) {
        if (M2C_FIELD(obj, s32 *, 0x24)-- < 0) {
            func_001B7A88(0x2552, func_00207D60(M2C_FIELD(obj, s32 *, 0x14)), 1.0f);
            if (M2C_FIELD(obj, Func *, 0x70) == func_00205BC0) {
                M2C_FIELD(obj, s32 *, 0x24) = random_below(0x5A) + 0x1E;
            } else {
                M2C_FIELD(obj, s32 *, 0x24) = random_below(0x1E) + 0xA;
            }
        }
    }
}
