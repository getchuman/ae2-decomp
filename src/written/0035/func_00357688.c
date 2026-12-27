#include "common.h"
#include "m2c_macros.h"

s32 func_00184D20(void *, s128);
void func_001C4CB8(s32);
s32 func_00281330(s128, s32, f32);
extern s128 D_00527460, D_00527470, D_00527480, D_00527490, D_005274A0, D_005274B0;

static inline void attach(s32 part, s128 *name, f32 scale)
{
    /* Matching device: retain the part in v1 while preparing the name address in v0. */
    register s32 id __asm__("$3") = part;
    register s128 *key __asm__("$2") = name;
    __asm__("" : "+r"(key));
    if (id)
        func_00281330(*key, id, scale);
}

void func_00357688(u8 *obj)
{
    u8 *state = obj + 0x7260;
    u8 *model = obj + 0xFC0;

    M2C_FIELD(obj, s32 *, 0xFD8) = 0xFF;
    M2C_FIELD(state, s32 *, 0x78) = 0;
    attach(func_00184D20(model, D_00527460), &D_00527470, 1.0f);
    attach(func_00184D20(model, D_00527480), &D_00527490, 1.0f);
    attach(func_00184D20(model, D_005274A0), &D_005274B0, 1.0f);
    if (M2C_FIELD(state, s32 *, 0x94) >= 0) {
        func_001C4CB8(M2C_FIELD(state, s32 *, 0x94));
        M2C_FIELD(state, s32 *, 0x94) = -1;
    }
}
