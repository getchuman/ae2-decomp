#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"
f32 random_fraction(void);
s128 func_0024F548(s128);
s32 func_0025E5F8(void);
s32 effect_make_turned(s128, s128, s128, f32);

extern M2C_UNK D_0051AF00[];

void func_0024EFE0(s32 arg0) {
    s128 temp_s1;
    s128 temp_s2;

    if ((func_0025E5F8() - M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s32 *, 0x21A0)) < 0x15) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s32 *, 0x21A0) = func_0025E5F8();
    temp_s2 = M2C_FIELD((void *)D_0051AF00, AnyField *, 0).v;
    temp_s1 = func_0024F548(M2C_FIELD(arg0, AnyField *, 0x10).v);
    effect_make_turned(temp_s2, temp_s1, vec_set(0.0f, 0.0f, 0.0f, 0.0f), (random_fraction() * 0.02f) + 0.4f);
}
