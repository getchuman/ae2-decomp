#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void debug_printf(s32, ...);
s32 func_0024D6D0(s32, s32);
extern M2C_UNK D_003E0660[];
extern M2C_UNK D_0051AE70[];
extern M2C_UNK D_0051AE80[];

void func_0024D7D0(void) {
    s32 i, j;
    s8 text[0x10];
    for (i = 0; i < 5; i++) {
        text[6] = 0;
        for (j = 1; j < 7; j++) text[j - 1] = func_0024D6D0(i, j) == 1 ? 0x41 : 0x5F;
        debug_printf((s32) (void *)D_0051AE70, i, text);
    }
    debug_printf((s32) (void *)D_0051AE80, M2C_MEMBER((void *)D_003E0660, s8 *, BY_VERSION(0x8E4, 0x8E0)), M2C_MEMBER((void *)D_003E0660, s8 *, BY_VERSION(0x8E5, 0x8E1)));
}
