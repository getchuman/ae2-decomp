#include "common.h"
#include "m2c_macros.h"

s32 func_0029BBC8(s32, s32);
s32 func_0032EC18(void);
extern s32 D_003B2118[];
extern M2C_UNK D_004D4220[];
extern s32 D_004D4220[];

void func_002A4608(s32 arg0) {
    s32 w = (s32) D_004D4220;
    if (arg0 == 0) return;
    if (D_003B2118[0] != 1 || func_0032EC18() == 0) func_0029BBC8(w, 46);
}
