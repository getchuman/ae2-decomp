#include "common.h"
#include "m2c_macros.h"

void func_00352F20(s32);
extern M2C_UNK D_00601330[];

void func_003530D0(void) {
    func_00352F20((s32) (void *)D_00601330);
    func_00352F20((s32) ((void *)D_00601330 + 0x9C));
}
