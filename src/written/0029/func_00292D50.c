#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001C9550(s32, s128);
s128 func_0026DDF0(s128, s128, f32);
void func_00296DF8(s32, s32, f32);
s32 func_002C3258(s32);

void func_00292D50(s32 arg0) {
    s128 temp_v0;
    s128 temp_v0_2;
    VecUnion position;
    s32 temp_s1;
    temp_s1 = func_002C3258(0);
    M2C_FIELD(arg0, s128 *, 0x60) = vec_set(0.0f, 17.5f, 0.0f, 1.0f);

    /* Matching device. The game also keeps a stack copy of this position. */
    position.v = M2C_FIELD(arg0, s128 *, 0x60);
    func_00296DF8(arg0, 0, 0.7f);
    temp_v0 = vec_sub(M2C_FIELD(temp_s1, s128 *, 0x8A0), M2C_FIELD(arg0, s128 *, 0x60));
    temp_v0_2 = func_0026DDF0(M2C_FIELD(arg0, s128 *, 0x70), vec_normalize(vec_with_y(temp_v0, 0.0f)), 0.008726646f);
    M2C_FIELD(arg0, s128 *, 0x70) = temp_v0_2;
    func_001C9550(arg0 + 0xD0, temp_v0_2);
    M2C_FIELD(arg0, s128 *, 0x100) = (s128) M2C_FIELD(arg0, s128 *, 0x60);
    return;
}
