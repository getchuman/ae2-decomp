#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_00207D60(s32);
s32 func_00281290(s128, s128);
s32 func_001B7A88(s32, s128, f32);
void func_00272070(f32, f32, f32, f32, s32, s128);
s32 func_001DA8F8(s32);
void func_001DAC60(s32);
void func_00191DB8(s128, s32);
s128 func_001DA880(s32);
s32 func_001A2B50(s128, s32);
extern s128 D_00511860[];
extern s128 D_00511870[];
extern s32 D_00553764[];

static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        func_00281290(name, pos);
    }
}

void func_001E5CE8(s32 arg0, s32 arg1) {
    s128 pos;
    s32 i;

    pos = func_00207D60(M2C_FIELD(arg1, s32 *, 0x40));
    effect_at(D_00511860[0], pos);
    func_001B7A88(0x183, pos, 5.0f);
    func_00272070(1.0f, 18.0f, 0.0f, 200.0f, 0x10, pos);
    for (i = 0; i < 2; i++) {
        if (func_001DA8F8(((s32 *) (arg1 + 0xE0))[i])) {
            effect_at(D_00511870[0], ((s128 *) (arg1 + 0xF0))[i]);
            func_001DAC60(((s32 *) (arg1 + 0xE0))[i]);
        }
    }
    func_00191DB8(pos, D_00553764[0]);
    func_001A2B50(func_001DA880(arg0), 1);
}
