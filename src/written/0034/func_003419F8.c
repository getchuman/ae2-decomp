#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001C9B50(s32, s128, s128, s128);
s32 func_00200330(s32, f32);
s128 func_00200518(s32);
s128 func_00200588(s32);
s128 func_002005E8(s32);
void func_0033AEC8(s32, s32);
s32 func_0033BB68(s32, s32);
s32 func_003423B0(s32, s32);

void func_003419F8(s32 arg0, s32 arg1) {
    f32 temp_f0;
    f32 speed;
    f32 factor;
    f32 scale;
    s128 temp_s0;
    s128 temp_s1;
    s128 temp_s2;
    s32 transform;
    s32 temp_v0;
    s32 flags;
    s32 newFlags;

    func_0033AEC8(arg0, arg1);
    if (func_0033BB68(arg0, arg1) == 0) {
        if (!(M2C_FIELD(arg1, s32 *, 0x2C4) & 8) || !(M2C_FIELD(arg1, s32 *, 0x2B8) & 1)) {
            transform = arg1 + 0x430;
            if ((M2C_FIELD(arg1, s32 *, 0x2E4) != 0) && (func_003423B0(arg1, transform) != 0)) {
                M2C_FIELD(arg1, s32 *, 0x2E4) = 2;
                M2C_FIELD(arg1, VecUnion *, 0x3F0).v = func_00200588(M2C_FIELD(arg1, s32 *, 0xBC));
                scale = 1.0f;
                speed = M2C_FIELD(arg1, f32 *, 0xC4);
                if (speed > 0.0f) {
                    factor = M2C_FIELD(arg1, f32 *, 0xCC);
                    if (factor != 0.0f) {
                        scale = factor;
                    }
                } else {
                    factor = M2C_FIELD(arg1, f32 *, 0xD0);
                    if (factor != 0.0f) {
                        scale = factor;
                    }
                }
                temp_v0 = func_00200330(M2C_FIELD(arg1, s32 *, 0xBC), speed * scale);
                if (temp_v0 == -1) {
                    flags = M2C_FIELD(arg1, s32 *, 0x2C4);
                    if (M2C_FIELD(arg1, f32 *, 0xC4) < 0.0f) {
                        newFlags = flags | 0x10;
                        M2C_FIELD(arg1, s32 *, 0x2C4) = newFlags;
                    } else {
                        newFlags = flags | 0x80;
                        M2C_FIELD(arg1, s32 *, 0x2C4) = newFlags;
                    }
                    M2C_FIELD(arg1, s32 *, 0x2C4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2C4) | 8);
                } else if (temp_v0 == 0) {
                    temp_s2 = func_00200518(M2C_FIELD(arg1, s32 *, 0xBC));
                    temp_s1 = func_002005E8(M2C_FIELD(arg1, s32 *, 0xBC));
                    temp_s0 = vec_scale(vec_normalize(M2C_FIELD(arg1, s128 *, 0x3F0)), M2C_FIELD(arg1, f32 *, 0xC4));
                    func_001C9B50(0x70003210, vec_normalize(vec_cross(temp_s0, vec_axis_y())), temp_s0, vec_axis_y());
                    {
                        register void *scratch __asm__("$4") = (void *)0x70003000;
                        register void *dest __asm__("$3");
                        /* Matching device: keep the scratchpad base and a separate copy destination. */
                        __asm__("" : "+r"(scratch));
                        M2C_FIELD(scratch, VecUnion *, 0x240).v = temp_s2;
                        __asm__("" : "+r"(transform) : : "memory");
                        dest = (void *)transform;
                        M2C_FIELD(scratch, f32 *, 0x24C) = 1.0f;
                        mat_copy(dest, (void *)0x70003210);
                    }
                    temp_f0 = low_float(prot3w(temp_s1));
                    M2C_FIELD(arg1, VecUnion *, 0x420).v = temp_s0;
                    M2C_FIELD(arg1, s32 *, 0x2C4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2C4) & ~0x98);
                    M2C_FIELD(arg1, f32 *, 0x70) = temp_f0;
                    M2C_FIELD(arg1, VecUnion *, 0x410).v = temp_s1;
                    M2C_FIELD(arg1, VecUnion *, 0x400).v = temp_s2;
                }
            }
        }
    }
}
