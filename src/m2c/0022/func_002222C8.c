#include "common.h"
#include "m2c_macros.h"
#include "version.h"

u16 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_00516860[];

s32 motion_find(s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 motion_find_inline(s128 a0) { return motion_find(a0); }
void func_002222C8(u32 arg0, s128 arg1, f32 fparg0, f32 fparg1) {
    s32 value1;
    void *base_D_00516860;
    f32 var_f20;
    s32 temp_v0;
    s32 var_s0;

    value1 = (s32) D_00516860;
    var_s0 = func_00221FE8(arg0, value1, BY_VERSION(0x20D, 0x20C));
    var_f20 = fparg1;
    M2C_FIELD(var_s0, s128 *, 0x350) = arg1;
    M2C_FIELD(var_s0, f32 *, 0x360) = var_f20;
    M2C_FIELD(var_s0, f32 *, 0x64) = var_f20;
    temp_v0 = motion_find_inline(arg1);
    M2C_FIELD(var_s0, f32 *, 0x68) = fparg0;
    M2C_FIELD(var_s0, s32 *, 0x60) = temp_v0;
}
