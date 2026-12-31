#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"

s128 func_001B79C0(s32);
s32 func_002919B0(s128, s128, s32, s32);
void func_00308690(s32);
void func_0033C288(s32, s32, s32);
extern s128 D_00523630[];

#define KIND(self) M2C_FIELD(self, s32 *, 0xA78)

s32 func_00308750(s32 self) {
    s32 count = 0;

    if (M2C_FIELD(self, s32 *, 0xA94)) {
        return 0;
    }
    switch (KIND(self)) {
    case 0:
        count = 5;
        break;
    case 1:
        count = 3;
        break;
    case 2:
    case 3:
        count = 2;
        break;
    case 4:
        count = 1;
        break;
    case 6:
    case 7:
        count = 3;
        break;
    case 8:
    case 9:
    case 10:
        count = 1;
        break;
    }
    if ((u32) (KIND(self) - 8) < 3) {
        func_001B79C0(0x2067);
    } else {
        func_001B79C0(0x2066);
    }
    func_002919B0(D_00523630[0], vec_add_xyz(M2C_FIELD(self, s128 *, 0xAA0), vec_with_y(0, 10.0f)), count, KIND(self));
    func_0033C288(0, 1, 1);
    func_00308690(self);
    return 1;
}
