#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
void func_00192320(s32, s32);
void func_001923B0(s32, s128);
s32 func_001B7A88(s32, s128, f32);
s32 func_001DABD0(s128, s128, s128, s128);
s32 func_001F0DB8(s128, s128, s128, s128, s32, s32, s128, s128);
s32 func_002812C0(s128, s128, s128, f32);

extern ScriptValue D_00510C30;
extern ScriptValue D_00510E40;
extern ScriptValue D_00510E50;
extern ScriptValue D_00510E60;
extern ScriptValue D_00510E70;
extern ScriptValue D_00510E80;

/* Matching device: vec_lerp with the complementary weight transferred
 * to a1 after the first vector unit transfer. */
static inline s128 interpolate(s128 a, s128 b, f32 t, f32 one) {
    s128 r;
    register f32 rest __asm__("$5");
    f32 weight = one - t;

    __asm__ volatile("qmtc2 %0,$vf4" : : "r"(t));
    rest = weight;
    __asm__ volatile("qmtc2 %0,$vf3" : : "r"(rest));
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b));
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf3x");
    __asm__ volatile("vmaddx.xyzw $vf1,$vf2,$vf4x");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}

s32 func_001DD958(s32 arg0, s32 arg1) {
    register f32 phase __asm__("$f1");
    s128 temp_a0_2;
    s128 target;
    s128 direction;
    s32 duration;
    s32 frame;
    s32 temp_v1_2;

    frame = M2C_FIELD(arg1, s32 *, 0x44);
    duration = M2C_FIELD(arg1, s32 *, 0x40);
    /* Register pins and empty asm retain the conversion order and the
     * two vector loads around the interpolation and height calculation. */
    if (frame < duration) {
        s128 end = M2C_FIELD(arg1, s128 *, 0x10);
        s128 start;
        f32 one = 1.0f;
        register f32 centered __asm__("$f0");
        register f32 elapsed __asm__("$f2") = frame;
        f32 fraction = duration;
        register s128 position __asm__("$4");
        register f32 peak __asm__("$f3");
        register s128 drift __asm__("$2");
        register f32 height __asm__("$f1");
        f32 scale;
        __asm__("" : "+f"(elapsed), "+f"(fraction) : : "memory");
        __asm__("" : "+f"(one) : : "memory");
        start = M2C_FIELD(arg1, s128 *, 0);
        __asm__("" : "+r"(start), "+f"(fraction));
        fraction = elapsed / fraction;
        position = interpolate(start, end, fraction, one);
        centered = fraction - 0.5f;
        __asm__("" : "+f"(centered) : : "memory");
        peak = M2C_FIELD(arg1, f32 *, 0x3C);
        drift = M2C_FIELD(arg1, s128 *, 0x20);
        __asm__("" : "+f"(centered) : "f"(peak), "r"(drift));
        phase = 2.0f * centered;
        height = peak * (1.0f - phase * phase);
        __asm__("" : "+f"(height));
        scale = height;
        func_001923B0(M2C_FIELD(arg1, s32 *, 0x34), vec_add(position, vec_add(vec_only_y(scale), vec_scale(drift, scale))));
        M2C_FIELD(arg1, s32 *, 0x44) = (s32) (M2C_FIELD(arg1, s32 *, 0x44) + 1);
        goto finish;
    }
    if (M2C_FIELD(arg1, s32 *, 0x34) != 0) {
        target = M2C_FIELD(arg1, s128 *, 0x10);
        direction = vec_normalize_xz(vec_sub(target, M2C_FIELD(arg1, s128 *, 0)));
        __asm__("" : "+r"(direction));
        temp_v1_2 = M2C_FIELD(arg1, s32 *, 0x30);
        if (temp_v1_2 == 0) {
            M2C_FIELD(arg1, s32 *, 0x38) = func_001F0DB8(0, target, direction, D_00510E40.q, 0, 3, 0, 0);
            goto block_13;
        }
        if (temp_v1_2 == 1) {
            M2C_FIELD(arg1, s32 *, 0x38) = func_001F0DB8(0, target, direction, D_00510E50.q, 0, 2, 0, 0);
            goto block_13;
        }
        temp_a0_2 = (s128) 0;
        script_begin();
        script_push(script_int(3));
        script_push(temp_a0_2);
        M2C_FIELD(arg1, s32 *, 0x38) = func_001DABD0(temp_a0_2, D_00510C30.q, target, direction);
        script_end();
    block_13:
        func_002812C0(D_00510E60.q, M2C_FIELD(arg1, s128 *, 0x10), vec_axis_y(), 2.0f);
        func_002812C0(D_00510E70.q, M2C_FIELD(arg1, s128 *, 0x10), vec_axis_y(), 2.0f);
        func_002812C0(D_00510E80.q, M2C_FIELD(arg1, s128 *, 0x10), vec_axis_y(), 2.0f);
        func_001B7A88(0x1C5, M2C_FIELD(arg1, s128 *, 0x10), 1.0f);
        func_00192320(M2C_FIELD(arg1, s32 *, 0x34), 0);
        M2C_FIELD(arg1, s32 *, 0x34) = 0;
        return M2C_FIELD(arg1, s32 *, 0x38) == 0;
    }
finish:
    return 0;
}
