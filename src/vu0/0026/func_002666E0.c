#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00266820(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00266820_inline(s32 a0, s32 a1) { func_00266820(a0, a1); }
s32 func_00281A30(s32);

void func_002666E0(s32 arg0, s32 arg1) {
    s128 temp_v0;

    M2C_FIELD(arg0, s128 *, 0x10) = vec_unit_w();
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_00266820_inline(arg0, 0x1111);
    temp_v0 = vec_unit_w();
    M2C_FIELD(arg0, s128 *, 0x20) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s128 *, 0x10) = temp_v0;
    M2C_FIELD(arg0, s128 *, 0x90) = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    M2C_FIELD(arg0, s32 *, 0xA0) = -1;
    M2C_FIELD(arg0, s32 *, 0xA0) = func_00281A30(4);
}
