#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_001D38E8(s128, s128, s32, s32, s32, u64);

typedef struct { u8 p0[0x10]; s128 f10; } T004D4120;
extern T004D4120 D_004D4120;

/* Matching device: keep the scaled displacement in v1. */
static inline s128 scale_xyz_v1(s128 a, f32 b) {
    s128 r_;
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(b));
    __asm__ volatile("vnop");
    __asm__ volatile("vmuli.xyz $vf1,$vf1,I");
    __asm__ volatile("qmfc2 %0,$vf1" : "=&r"(r_) : : "v0");
    return r_;
}

s128 func_002A2570(s32 arg0, s128 arg1) {
    u8 sp[0x40];
    f32 temp_a1;
    f32 temp_a2;
    s128 temp_a1_2;
    s128 scaled;
    s128 target;
    s128 temp_s1;
    s128 temp_v0_3;
    register s128 temp_v1 __asm__("$3");
    s128 var_v0;
    s32 temp_v0;
    u64 temp_s3;

    temp_s1 = vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x8A0), D_004D4120.f10);
    scaled = scale_xyz_v1(arg1, M2C_FIELD(arg0, f32 *, 0x48) * 1.5f);
    target = vec_add_xyz(temp_s1, scaled);
    temp_s3 = (u64)arg0 << 32;
    temp_v0 = func_001D38E8(temp_s1, target, (s32) sp, (s32) (sp + 0x10), 0x100, temp_s3 >> 32);
    var_v0 = (s128) 0;
    if (temp_v0 != 0) {
        if (temp_v0 == 1) {
            M2C_FIELD(sp, s128 *, 0x10) = vec_scale(M2C_FIELD(arg0, s128 *, 0x8E0), -1.0f);
        }
        temp_v1 = vec_scale(arg1, M2C_FIELD(arg0, f32 *, 0x48) * 0.6f);
        temp_a2 = low_float(pcpyud_a0(temp_v1));
        temp_a1 = low_float(temp_v1);
        temp_a1_2 = vec_set(temp_a2, 0.0f, -temp_a1, 0.0f);
        M2C_FIELD(sp, s128 *, 0x20) = temp_a1_2;
        temp_v0_3 = vec_set(-temp_a2, 0.0f, temp_a1, 0.0f);
        M2C_FIELD(sp, s128 *, 0x30) = temp_v0_3;
        scaled = scale_xyz_v1(arg1, M2C_FIELD(arg0, f32 *, 0x48) * 3.0f);
        target = vec_add_xyz(temp_s1, scaled);
        __asm__("" : "+r"(temp_s3));
        if (func_001D38E8(vec_add(target, M2C_FIELD(sp, volatile s128 *, 0x20)), vec_add(target, M2C_FIELD(sp, volatile s128 *, 0x30)), (s32) sp, (s32) (sp + 0x10), 0x100, temp_s3 >> 32) == 0) {
            var_v0 = (s128) 0;
            return var_v0;
        }
        return M2C_FIELD(sp, s128 *, 0x10);
    }
    return var_v0;
}
