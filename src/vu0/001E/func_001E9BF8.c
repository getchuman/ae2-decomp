#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001DA890(s32, s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001DA890_inline(s32 a0, s128 a1) { func_001DA890(a0, a1); }
void func_001DA8A0(s32, s128);
static inline void func_001DA8A0_inline(s32 a0, s128 a1) { func_001DA8A0(a0, a1); }
s128 func_00207D78(s32);
s32 func_002087A8(s32);
s32 func_00209740(s32);

f32 func_001E9BF8(s32 arg0, s32 arg1) {
    s32 value7;
    s32 value6;
    s128 value5;
    s32 value4;
    s32 value3;
    s32 value2;
    s32 value1;
    s32 var_v0;

    value3 = M2C_FIELD(arg1, s32 *, 0x90);
    value6 = func_002087A8(value3);
    func_001DA890_inline(arg0, vec_sub(mat_apply(value6, vec_unit_w()), pcpyld_0b(pextlw_a0(M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 0x50)))));
    value2 = (M2C_FIELD(arg1, u32 *, 0x88));
    value5 = func_00207D78(value2);
    func_001DA8A0_inline(arg0, value5);
    value4 = func_00209740(M2C_FIELD(arg1, s32 *, 0x88));
    if (value4 != 0) {
        M2C_FIELD(arg1, s32 *, 0x204) = ((M2C_FIELD(arg1, s32 *, 0x204)) | 0x200);
    } else {
        value7 = M2C_FIELD(arg1, s32 *, 0x204);
        var_v0 = (value7);
        var_v0 &= ~0x200;
        M2C_FIELD(arg1, s32 *, 0x204) = var_v0;
    }
}
