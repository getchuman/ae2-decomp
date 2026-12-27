#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00281EC8(s32, s32);
s32 func_00348628(s32, s32, s128);

extern M2C_UNK D_00522290[];
extern s32 D_00535A80;

void func_002F9EA0(s32 group, s32 index, s32 model) {
    s128 translation;

    func_00348628(0x70003210, model, M2C_MEMBER((void *)D_00522290, s128 *, 0));
    translation = M2C_MEMBER((void *)0x70003000, s128 *, 0x240);
    mat_identity((void *)0x70003210);
    M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = translation;
    func_00281EC8(M2C_MEMBER((group * 0x15790 + index * 0x130 + D_00535A80), s32 *, 0x153A8), 0x70003210);
}
