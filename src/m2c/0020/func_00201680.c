#include "common.h"
#include "m2c_macros.h"

void func_002013C8(s32);

void func_00201680(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == arg1) {
        M2C_FIELD(arg0, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0xC);
    } else {
        s32 p = M2C_FIELD(arg0, s32 *, 0xC);
        while (M2C_FIELD(p, s32 *, 0xC) != arg1) {
            p = M2C_FIELD(p, s32 *, 0xC);
        }
        M2C_FIELD(p, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0xC);
    }
    M2C_FIELD(arg1, s32 *, 0xC) = 0;
    func_002013C8(arg1);
}
