#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
extern float fabsf(float);
void func_001B9958(s32, f32, f32);
void func_001B99E0(s32, f32, f32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
s32 func_001DA978(s32);
s128 func_00335718(s128, s128, s128);
s32 func_003357A8(s32, s128);

/* Matching device: pins and empty barriers preserve the transfer order between scalar,
multimedia and VU registers. */
void func_0033B800(s32 arg0, s32 arg1, f32 width, f32 depth, f32 range) {
    s128 hit[2];
    register f32 fade __asm__("$f12");
    s128 origin, direction, end, normal;
    register s128 zero __asm__("$2");
    register s128 scale __asm__("$3");
    register void *dst __asm__("$5");

    origin = func_001DA888(arg0);
    direction = func_001DA898(arg0);
    zero = (s128)0;
    {
        register s128 high __asm__("$3") = pcpyud(zero, zero);
        register s128 low __asm__("$2") = pextlw(-300.0f, zero);
        __asm__("" : "+r"(high), "+r"(low));
        high = pcpyld(high, low);
        __asm__("" : "+r"(high));
        end = vec_add_xyz(origin, high);
    }
    if (func_001D3CE0(origin, end, (s32)hit, (s32)(hit + 1), 1, (u32)func_001DA978(arg0)) != 2) {
        return;
    }
    {
        /* vec_scale from vu0.h with the scalar moved through a1. */
        register f32 amount __asm__("$5");
        s128 offset;
        register f32 half __asm__("$f0") = 0.49999998f;
        __asm__("" : "+f"(half) : "r"(hit[1]));
        __asm__ volatile("qmtc2 %0,$vf1" : : "r"(hit[1]));
        amount = half;
        __asm__ volatile("ctc2 %0,$vi21" : : "r"(amount));
        __asm__ volatile("vnop");
        __asm__ volatile("vmuli.xyzw $vf1,$vf1,I");
        __asm__ volatile("qmfc2 %0,$vf1" : "=r"(offset));
        hit[0] = vec_add_xyz(hit[0], offset);
    }
    normal = vec_normalize(func_00335718(hit[0], hit[1], direction));
    M2C_MEMBER(0x70003000, s128 *, 0x310) = normal;
    func_003357A8(0x70003210, normal);
    {
        f32 one = 1.0f;
        register f32 none __asm__("$f3") = 0.0f;
        __asm__("" : "+f"(one));
        fade = one;
        M2C_MEMBER(0x70003000, s128 *, 0x240) = vec_with_w(hit[0], one);
        if (range != none) {
            register s128 rotated __asm__("$3") = prot3w(origin);
            register f32 orig __asm__("$5");

            orig = low_float(rotated);
            {
                register f32 base __asm__("$f0");
                register f32 height __asm__("$f1") = low_float(prot3w(hit[0]));
                __asm__("" : "+r"(orig));
                base = orig;
                __asm__("" : "+f"(base), "+f"(height));
                base = fabsf(base - height) / range;
                __asm__("" : "+f"(base));
                fade = float_clamp(one - base, none, one);
                if (fade <= 0.3f) {
                    return;
                }
            }
        }
    }
    {
        register f32 y __asm__("$f2") = 4.0f;
        register f32 x __asm__("$f0") = width * fade;
        register f32 z __asm__("$f3") = depth * fade;
        register f32 w __asm__("$f1") = 1.0f;
        __asm__("" : "+f"(x), "+f"(y), "+f"(z), "+f"(w));
        {
            /* vec_set from mmi.h with pinned inputs and its original pipeline nop. */
            register s128 low __asm__("$3");
            register s128 high __asm__("$4");
            register f32 ry __asm__("$5") = y;
            register f32 rz __asm__("$2") = z;
            register f32 rx __asm__("$4") = x;
            register f32 rw __asm__("$5");
            __asm__("" : "+r"(ry), "+r"(rz), "+r"(rx));

            __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(rx), "r"(ry));
            rw = w;
            __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(rz), "r"(rw));
            __asm__ volatile("nop");
            dst = (void *)0x70003210;
            __asm__("" : "+r"(dst), "+r"(high), "+r"(low));
            __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(low), "r"(high));
            scale = low;
            __asm__("" : "+r"(dst) : "r"(scale));
        }
    }
    {
        register void *src __asm__("$2") = dst;
        __asm__("" : "+r"(dst), "+r"(src), "+r"(scale));
        mat_scale(dst, src, scale);
    }
    if (arg1 == 0) {
        func_001B9958(0x70003210, 1.0f, 0.65f);
        return;
    }
    func_001B99E0(0x70003210, 1.0f, 0.65f);
}
