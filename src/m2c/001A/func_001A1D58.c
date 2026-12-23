#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00394A20();
M2C_UNK func_0039FAE0();
extern M2C_UNK D_0053C2C0[];
extern M2C_UNK D_0053C300[];
extern M2C_UNK D_0053C500[];

void func_001A1D58(s32 arg0) {
    func_00394A20(((u32) ((s32) (void *)D_0053C300 * 0x10) >> 4) | 0x20000000, arg0, 0x200);
    func_0039FAE0((void *)D_0053C2C0, 0, 2, (void *)D_0053C300, 0x200, (void *)D_0053C500, 0x40, 0, 0);
}
