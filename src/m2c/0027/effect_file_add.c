#include "common.h"
#include "m2c_macros.h"

void func_0018CE20(s32);
void effect_file_load_textures(s32, s32);
s32 func_003506B0(void);

void effect_file_add(void *arg0, s128 arg1) {
    u8 sp[0x30];
    s32 temp_v0;
    s32 var_s2;
    void *temp_s1;
    void *temp_v0_2;
    void *var_s0;

    var_s2 = 0;
    M2C_FIELD(arg0, s128 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = func_003506B0();
    effect_file_load_textures((s32) arg0, -1);
    temp_s1 = arg0 + M2C_FIELD(arg0, s32 *, 0x44);
    if (M2C_FIELD(temp_s1, s32 *, 0) > 0) {
        var_s0 = temp_s1 + 4;
        do {
            temp_v0 = M2C_FIELD(var_s0, s32 *, 0);
            var_s0 += 4;
            var_s2 += 1;
            temp_v0_2 = temp_s1 + temp_v0;
            M2C_FIELD(sp, s32 *, 0x0) = (s32) M2C_FIELD(temp_v0_2, s8 *, 1);
            M2C_FIELD(sp, s32 *, 0x4) = (s32) M2C_FIELD(temp_v0_2, s8 *, 0);
            M2C_FIELD(sp, s32 *, 0x8) = (s32) M2C_FIELD(temp_v0_2, s8 *, 2);
            M2C_FIELD(sp, void * *, 0x14) = temp_v0_2 + 0x10;
            M2C_FIELD(sp, f32 *, 0xC) = M2C_FIELD(temp_v0_2, f32 *, 4);
            M2C_FIELD(sp, f32 *, 0x10) = M2C_FIELD(temp_v0_2, f32 *, 8);
            func_0018CE20((s32) sp);
        } while (var_s2 < M2C_FIELD(temp_s1, s32 *, 0));
    }
}
