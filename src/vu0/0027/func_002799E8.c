#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019BB00(void);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_001DA648(void);
s32 func_00394048(s32, s32, ...);
s32 func_00394868(s32, s32, s32);
extern s128 D_0051DF80[];
extern s128 D_0051DF90[];
extern s128 D_0051DFA0[];
extern M2C_UNK D_003B02A0[];
extern M2C_UNK D_0051DF50[];
extern M2C_UNK D_00535848[];
extern M2C_UNK D_0051DFB0[];
extern M2C_UNK D_0051DFE8[];

void func_002799E8(s32 arg0) {
    u8 dir[0xC0];
    u8 path[0x80];
    VecUnion name;
    s32 p = (s32) D_003B02A0 + arg0 * 0x40;

    if (arg0 != 0 && func_0019BB00() != 0x10) {
        func_00394048((s32) dir, (s32) D_0051DF50, p + 0x10);
        func_0019F300(func_001DA648(), D_0051DF80[0], D_0051DF90[0]);
        while (!func_0019F340()) {
            name.v = func_0019F128(D_0051DFA0[0]);
            if (func_00394868((s32) &name, (s32) D_00535848, 3) == 0) {
                func_00394048((s32) path, (s32) D_0051DFB0, (s32) &name, (s32) &name);
            } else {
                func_00394048((s32) path, (s32) D_0051DFE8, (s32) dir, (s32) &name);
            }
        }
        func_0019F408();
    }
}
