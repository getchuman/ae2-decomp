#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

#include "script_stack.h"
#include "vu0.h"
#include "model_scale.h"
s32 func_00192278(s128, s128, s128, f32, s128);
/* Matching device: isolate the float constants in these two calls. */
static inline s32 func_00192278_inline(s128 a0, s128 a1, s128 a2, s128 a3, f32 a4) { return func_00192278(a0, a1, a2, a4, a3); }
s32 func_00192458(s32, s128, f32);
static inline s32 func_00192458_inline(s32 a0, s128 a1, f32 a2) { return func_00192458(a0, a1, a2); }
s128 func_001DA888(s32);
s128 func_001DA898(s32);
void func_001DA8C0(s32, s32);
s32 func_001DA978(s32);
void func_00207B78(s32, s128, f32);
void func_00207C78(s32, s128, s32, u64);
void func_00208198(s32, s32);
s32 func_00208750(s32, s128);
s32 func_00209468(s128, s128, s128, s128);

extern s128 D_00511960;
extern s128 D_00511970;
extern s128 D_00511980;
extern s128 D_00511990;
extern s128 D_005119A0;
extern M2C_UNK D_00553730[];
extern f32 D_00553748[];

s32 func_001E6368(s32 arg0, s32 arg1) {
    s32 owner = func_001DA978(arg0);
    u64 handle = (u32) func_001DA978(arg0);
    s128 origin = func_001DA888(arg0);
    s128 orientation = func_001DA898(arg0);
    s128 first, second, name, pos;
    s128 *effect;

    func_001DA8C0(arg0, 2);
    M2C_FIELD(owner, f32 *, 0x48) = M2C_MEMBER((void *) D_00553730, f32 *, 0x10);
    M2C_FIELD(owner, s32 *, 0x40) = 0xE;
    M2C_FIELD(owner, f32 *, 0x4C) = 2.0f * M2C_MEMBER((void *) D_00553730, f32 *, 0x10);
    first = script_arg(0);
    second = script_arg(1);
    M2C_FIELD(arg1, s32 *, 0) = low_word(first);
    M2C_FIELD(arg1, s32 *, 4) = low_word(second);
    M2C_MEMBER(arg1, s32 *, 8) = func_00209468(D_00511960, origin, orientation, D_00511970);
    M2C_MEMBER(arg1, E32 *, 0xC) = func_00208750(M2C_MEMBER(arg1, s32 *, 8), D_00511980);
    set_model_scale(M2C_MEMBER(arg1, s32 *, 8), M2C_MEMBER(D_00553730, f32 *, 0x14));
    effect = &D_005119A0;
    func_00207B78(M2C_MEMBER(arg1, E32 *, 8), (s128) 0, D_00553748[0]);
    func_00207C78(M2C_MEMBER(arg1, E32 *, 8), D_00511990, 0x28, handle);
    pos = func_001DA888(M2C_MEMBER(arg1, s32 *, 0));
    name = *effect;
    M2C_MEMBER(arg1, s32 *, 0x10) = func_00192278_inline(name, pos, vec_axis_y(), (s128) 0, 1.0f);
    if (M2C_MEMBER(arg1, s32 *, 4) != 0) {
        M2C_MEMBER(arg1, s32 *, 0x14) = func_00192458_inline(0x24C2, origin, 1.0f);
    } else {
        M2C_MEMBER(arg1, s32 *, 0x14) = func_00192458_inline(0x24C0, origin, 1.0f);
    }
    M2C_MEMBER(arg1, s32 *, 0x18) = -1;
    M2C_MEMBER(arg1, s128 *, 0x20) = (s128) 0;
    M2C_MEMBER(arg1, s32 *, 0x30) = 0;
    M2C_MEMBER(arg1, s32 *, 0x34) = 0;
    M2C_MEMBER(arg1, s32 *, 0x38) = 0;
    return 0;
}
