#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019BB00(void);
void func_002871C0(s32);
void func_00287240(s32);
void func_00287320(s32);
void func_00287F00(s32);
void func_00288058(s32);
void func_002880E8(s32);
void func_00288280(s32);
s128 func_0028DE20(s32);

s128 func_00286E90(s32 arg0, s32 message, s128 arg2) {
    s32 self = M2C_FIELD(arg0, s32 *, 0x30);

    if (func_0019BB00() != 3) {
        return 0;
    }
    if (M2C_FIELD(self, s8 *, 0x218) == 0) {
        return 0;
    }
    switch (message) {
    case 4:
        func_00288058(self);
        break;
    case 5:
        func_00287F00(self);
        break;
    case 7:
        func_00287240(self);
        break;
    case 6:
        func_00287320(self);
        break;
    case 13:
        func_002880E8(self);
        break;
    case 12:
        func_00288280(self);
        break;
    case 8:
        return func_0028DE20(self);
    case 2:
        func_002871C0(self);
        break;
    }
    return 0;
}
