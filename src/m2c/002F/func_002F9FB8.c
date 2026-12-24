#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00192D80();
s128 func_001A41B0();
extern M2C_UNK D_005222A0[];

void func_002F9FB8(s32 arg0, s32 arg1) {
    u8 unused[0x100];
    func_00192D80(M2C_FIELD((void *)D_005222A0, s128 *, 0), func_001A41B0(arg1));
}
