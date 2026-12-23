#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001B79C0();
M2C_UNK func_001B7AF0();
M2C_UNK func_002C3AA8();

s32 func_002CD540(void *arg0) {
    void *temp_v0;

    func_002C3AA8(1);
    if (M2C_FIELD(arg0, s8 *, 0x51A) == 0) {
        func_001B79C0(0x1818);
    }
    func_001B7AF0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x7C));
    temp_v0 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_v0, s32 *, 0x7C) = -1;
    func_001B7AF0(M2C_FIELD(temp_v0, s32 *, 0x78));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x78) = -1;
    return 0;
}
