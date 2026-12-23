#include "common.h"
#include "m2c_macros.h"

s32 func_001A31F8(s32, s32);
s32 func_001B24E0(void);
void func_00347A00(void);
s32 func_00347A68(s32, s32);
extern M2C_UNK D_00526670[];
extern M2C_UNK D_00526680[];
extern s32 D_00535EF8;
extern s32 D_00535EFC;
extern M2C_UNK D_00535F00[];
extern s32 D_0053672C;
extern s32 D_00536730;
extern s32 D_00536738;

void func_00347A98(s32 arg0) {
    s32 var_a0;
    s32 var_v0;

    if (D_00535EFC == 0) {
        D_00535EFC = func_001A31F8(0x80000, (s32) (void *)D_00526670);
    }
    D_0053672C = func_00347A68(arg0 * 0xC00, (s32) (void *)D_00535F00);
    D_00536738 = func_00347A68(0xA800, (s32) (void *)D_00526680);
    D_00536730 = arg0;
    if (arg0 > 0) {
        var_v0 = D_0053672C;
        var_a0 = arg0;
        do {
            var_a0 -= 1;
            M2C_FIELD(var_v0, s32 *, 0x10) = 0;
            M2C_FIELD(var_v0, s32 *, 0x18) = 0;
            var_v0 += 0xC00;
        } while (var_a0 != 0);
    }
    func_00347A00();
    D_00535EF8 = func_001B24E0();
}
