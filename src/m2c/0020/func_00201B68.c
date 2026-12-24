#include "common.h"
#include "m2c_macros.h"

void func_00201460(s32);

void func_00201B68(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) == arg1) {
        M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg1, s32 *, 0x30);
    } else {
        s32 p = M2C_FIELD(arg0, s32 *, 4);
        while (M2C_FIELD(p, s32 *, 0x30) != arg1) {
            p = M2C_FIELD(p, s32 *, 0x30);
        }
        M2C_FIELD(p, s32 *, 0x30) = M2C_FIELD(arg1, s32 *, 0x30);
    }
    M2C_FIELD(arg1, s32 *, 0x30) = 0;
    func_00201460(arg1);
}
