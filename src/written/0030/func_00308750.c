#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"

s128 func_001B79C0(s32);
s32 func_002919B0(s128, s128, s32, s32);
void func_00308690(s32);
void func_0033C288(s32, s32, s32);
extern s128 D_00523630[];

s32 func_00308750(s32 self)
{
    /* matching device: keep the early return in v0 and the count in s0 across the sound call. */
    register s32 result __asm__("$2") = 0;
    register s32 n __asm__("$16") = 0;

    if (M2C_FIELD(self, s32 *, 0xA94) == 0) {
        switch (M2C_FIELD(self, s32 *, 0xA78)) {
        case 0:
            n = 5;
            break;
        case 2:
        case 3:
            n = 2;
            break;
        case 1:
        case 6:
        case 7:
            n = 3;
            break;
        case 4:
        case 8:
        case 9:
        case 10:
            n = 1;
            break;
        }

        if ((u32)(M2C_FIELD(self, s32 *, 0xA78) - 8) < 3)
            func_001B79C0(0x2067);
        else
            func_001B79C0(0x2066);
        func_002919B0(D_00523630[0], vec_add_xyz(M2C_FIELD(self, s128 *, 0xAA0),
                      vec_with_y(0, 10.0f)), n, M2C_FIELD(self, s32 *, 0xA78));
        func_0033C288(0, 1, 1);
        func_00308690(self);
        result = 1;
    }
    return result;
}
