#include "common.h"
#include "m2c_macros.h"

void func_00268460(s32, s32);

void func_00268470(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0x1554D:
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
        break;
    case 0x1554E:
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
        break;
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_00268460(arg0, 0x64);
}
