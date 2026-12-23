#include "common.h"
#include "m2c_macros.h"

void func_0018BEB8(void);
s128 func_001B79C0(s32);
extern M2C_UNK D_005382C0[];

void func_0018B680(void) {
    void *base_D_005382C0 = D_005382C0;
    if ((M2C_FIELD(base_D_005382C0, s8 *, 0x360) != 0) && (M2C_FIELD(base_D_005382C0, s8 *, 0x360) != 4)) {
        func_0018BEB8();
        M2C_FIELD(base_D_005382C0, s8 *, 0x360) = 4;
        func_001B79C0(4);
    }
}
