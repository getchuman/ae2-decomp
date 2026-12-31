#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_00281778(s32, f32);
s32 func_002B3668(s32);
void func_002B39A8(s32, f32, f32, f32);

extern s128 D_0051F690;
extern s128 D_0051F6A0;

void func_002B3700(s32 arg0, f32 fparg0) {
    s32 mode = func_002B3668(arg0);

    if (mode == 6 || mode == 10) {
        s128 place = vec_with_y_in_high(M2C_FIELD(arg0, s128 *, 0x8A0), M2C_FIELD(arg0, f32 *, 0xA20));
        s128 effect = D_0051F690;

        if (D_003B20A0.unk78 != 2 && D_003B20A0.unk7C != 0xC && D_003B20A0.unk7C != 0x38 && D_003B20A0.unk7C != 0x3B && D_003B20A0.unk7C != 0x3C) {
            func_00281778(func_00281290(effect, place), M2C_FIELD(arg0, f32 *, 0xA20));
        }
    } else {
        func_002812C0(D_0051F6A0, vec_add(M2C_FIELD(arg0, s128 *, 0x8A0), vec_with_y(M2C_FIELD(arg0, s128 *, 0x8F0), 0.0f)), (s128) 0, fparg0);
        func_002B39A8(arg0, 0.5f, 0.5f, 1.0f);
    }
}
