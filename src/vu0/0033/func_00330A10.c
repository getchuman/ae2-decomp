#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "version.h"

void func_003309D0(s32);
void func_00335BF0(s32, s128);

void func_00330A10(void *arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    void *temp_s1;
    void *var_v1;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x120);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x118);
    M2C_FIELD(arg0, f32 *, 0x120) = (f32) (temp_f3 + ((1.0f - temp_f3) * 0.15000004f));
    M2C_FIELD(arg0, f32 *, 0x118) = (f32) (temp_f2 + ((1.0f - temp_f2) * 0.15000004f));
    for (var_a0 = 0; var_a0 < (M2C_FIELD(arg0, s32 *, 0x24)); var_a0++) {
        if (var_a0 == M2C_FIELD(arg0, s32 *, 0x10)) {
            temp_f1 = ((struct { u8 h[0x128]; struct { f32 b; } e[1]; } *) (arg0))->e[var_a0].b;
            ((struct { u8 h[0x128]; struct { f32 b; } e[1]; } *) (arg0))->e[var_a0].b = (f32) (temp_f1 + ((1.0f - temp_f1) * 0.20000005f));
        } else {
            ((struct { u8 h[0x128]; struct { f32 b; } e[1]; } *) (arg0))->e[var_a0].b = (f32) (((struct { u8 h[0x128]; struct { f32 b; } e[1]; } *) (arg0))->e[var_a0].b * 0.8f);
        }
    }
    M2C_FIELD(arg0, f32 *, 0x198) = (f32) (M2C_FIELD(arg0, f32 *, 0x198) * 0.85f);
    M2C_FIELD(arg0, f32 *, 0x1A0) = float_min(M2C_FIELD(arg0, f32 *, 0x1A0) + 0.005f, 0.2f);
    temp_s1 = arg0 + 0x19C;
    temp_v0_2 = M2C_FIELD(temp_s1, s32 *, 0)++;
    if (temp_v0_2 >= FRAMES(0x3D)) {
        M2C_FIELD(temp_s1, s32 *, 0) = 0;
        M2C_FIELD(arg0, f32 *, 0x198) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x1A0) = 0.0f;
    }
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x124);
    temp_f1_3 = temp_f1_2 + ((1.0f - temp_f1_2) * 0.15000004f);
    M2C_FIELD(arg0, f32 *, 0x124) = temp_f1_3;
    if (0.995f < temp_f1_3) {
        func_003309D0((s32) arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        M2C_FIELD(arg0, f32 *, 0x198) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x1A0) = (f32) 0.02f;
        M2C_FIELD(temp_s1, s32 *, 0) = 0;
        func_003309D0((s32) arg0);
    }
    func_00335BF0(M2C_FIELD(arg0, s32 *, 0x1B8), vec_set(M2C_FIELD(arg0, f32 *, 0x198), M2C_FIELD(arg0, f32 *, 0x1A0), 0.0f, 0.0f));
}
