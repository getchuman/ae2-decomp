#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E7FB0[];
extern M2C_UNK D_005FE7E0[];

s32 texture_free_slot(void) {
    s16 var_v0;
    s32 var_v1;
    void *var_a0;
    for (var_v1 = 0; var_v1 < 0x280; var_v1++) {
        if ((((struct { u8 a[0x44]; s16 b; u8 c[0x4a]; } *) (D_005E7FB0))[var_v1].b) == -1) {
            if (var_v1 >= (s32) M2C_MEMBER((void *)D_005FE7E0, u16 *, 0xE)) {
                M2C_MEMBER((void *)D_005FE7E0, u16 *, 0xE) = (u16) (var_v1 + 1);
            }
            return var_v1;
        }
    }
    return 0;
}
