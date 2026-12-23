#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0013C380();
M2C_UNK func_001B79C0();
extern s128 D_004F1570;

void func_00158C10(void *arg0) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(arg0, s32 *, 0x444) == 0) {
        func_0013C380(temp_s0, D_004F1570);
        func_001B79C0(0x26E8);
        M2C_FIELD(temp_s0, s32 *, 0x74) = 0;
        M2C_FIELD(temp_s0, s32 *, 0x94) = 0;
        M2C_FIELD(arg0, s32 *, 0x444) = 1;
    }
}
