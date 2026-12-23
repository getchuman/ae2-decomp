#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00192490(s32);
M2C_UNK func_001DAC18(void *);
M2C_UNK func_00209680(s32);
M2C_UNK func_00281B80(s32);

void func_001E4C18(s32 arg0, void *arg1) {
    func_001DAC18(M2C_FIELD(arg1, s32 *, 0xE0));
    func_001DAC18(M2C_FIELD(arg1, s32 *, 0xE4));
    func_00192490(M2C_FIELD(arg1, s32 *, 0x54));
    func_00281B80(M2C_FIELD(arg1, s32 *, 0x50));
    func_00209680(M2C_FIELD(arg1, s32 *, 0x40));
}
