#include "common.h"
#include "m2c_macros.h"

s32 func_003480D0(s128);
void func_00348910(s32, s128, s128);
extern s32 D_003E0664[];
extern M2C_UNK D_004D4220[];
extern M2C_UNK D_004D5980[];
extern s128 D_0051FB60[];
extern s128 D_0051FB70[];

f32 func_002C3F00(u32 arg0) {
    void *base_D_004D4220 = D_004D4220;
    if (!((D_003E0664[0] < 3) && (M2C_FIELD(base_D_004D4220, s8 *, 0x370) != 0) && (M2C_FIELD(base_D_004D4220, s8 *, 0x50C) != arg0))) {
        return;
    }
    M2C_FIELD(base_D_004D4220, u8 *, 0x50C) = (s8) arg0;
    func_00348910(func_003480D0(D_0051FB60[0]), D_0051FB70[0], *(s128 *)((0x10 * arg0) + (void *)D_004D5980));
}
