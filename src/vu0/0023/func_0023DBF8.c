#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void common_sprite_send_fade_out_pointer(s32);
void func_0023B238(s32, s32);
void func_0023DAD8(s32);

void func_0023DBF8(s32 arg0) {

    M2C_FIELD(arg0, s16 *, 0xB5A) = 1;
    func_0023B238(arg0, 2);
    func_0023DAD8(arg0);
    M2C_FIELD(arg0, f32 *, 0xBB8) = (f32) -0.62f;
    M2C_FIELD(arg0, s128 *, 0xBC0) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    common_sprite_send_fade_out_pointer(arg0 + 0xB40);
    M2C_FIELD(arg0, s32 *, 0xB70) = M2C_FIELD(arg0, s32 *, 0xB68);
    M2C_FIELD(arg0, s32 *, 0xBD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB74) = (s32) M2C_FIELD(arg0, s32 *, 0xB6C);
    M2C_FIELD(arg0, s32 *, 0xBD4) = 0;
}
