#include "common.h"
#include "m2c_macros.h"
#include "objects/minion.h"

s32 func_001DA6F8(s32);
s128 func_001DA980(s32, s32, s128);

void func_001E72E0(Minion *self) {
    s32 temp_v0;

    temp_v0 = self->unk80;
    if (temp_v0 != 0) {
        func_001DA980(func_001DA6F8(temp_v0), 0x37, 0);
    }
}
