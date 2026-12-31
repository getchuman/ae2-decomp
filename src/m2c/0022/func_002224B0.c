#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
s32 func_00222140(s32);
extern u8 D_005168B8[];
extern s128 D_005168D0;
extern s128 D_005168E0;
extern s128 D_005168F0;
extern s128 D_00516900;
extern s128 D_00516910;
extern s128 D_00516920;

void func_002224B0(s32 arg0, s64 arg1) {
    s32 p;

    func_00221FE8(arg0, (s32) D_005168B8, BY_VERSION(0x261, 0x260));
    p = func_00222140(arg0) + 0x80;
    switch (arg1) {
    case 0:
        M2C_FIELD(p, s32 *, 4) = 0;
        M2C_FIELD(p, s32 *, 0xC) = 1;
        M2C_FIELD(p, s128 *, 0x10) = D_005168D0;
        break;
    case 1:
        M2C_FIELD(p, s32 *, 0xC) = 2;
        M2C_FIELD(p, s128 *, 0x20) = D_005168E0;
        break;
    case 2:
        M2C_FIELD(p, s32 *, 0xC) = 2;
        M2C_FIELD(p, s128 *, 0x20) = D_005168F0;
        break;
    case 3:
        M2C_FIELD(p, s32 *, 0xC) = 2;
        M2C_FIELD(p, s128 *, 0x20) = D_00516900;
        break;
    case 4:
        M2C_FIELD(p, s32 *, 0xC) = 2;
        M2C_FIELD(p, s128 *, 0x20) = D_00516910;
        break;
    case 5:
        M2C_FIELD(p, s32 *, 0xC) = 2;
        M2C_FIELD(p, s128 *, 0x20) = D_00516920;
        break;
    }
}
