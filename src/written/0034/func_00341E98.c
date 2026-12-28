#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
void func_001C9178(void *, f32);
void func_001C93B8(void *, s128);
s128 func_001C9500(s128);
s32 func_003422F8(s32, s32);

extern f32 D_00535EE4[];

/* Matching devices: these macros adapt the project vu0.h helpers to keep
 * matrix addresses in pinned registers. The vector pack uses mmi.h's
 * ppacwn with the upper pair held across the sampling loop. Volatile
 * pointers and empty constraints preserve scratchpad and target reloads. */
static inline s128 point(s32 x, s32 y, f32 z, f32 w) {
    s128 low, high;

    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(x), "r"(y));
    __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(z), "r"(w) : "$2");
    return ppacwn(high, low);
}

#define mat_translation_fixed(m, v) ({ \
    s128 x, y, z, w; \
 \
    __asm__ volatile("vmr32.xyzw $vf1,$vf0"); \
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(*(s128 *) v)); \
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(z)); \
    m[2] = z; \
    __asm__ volatile("vmove.w $vf2,$vf0"); \
    __asm__ volatile("vmr32.xyzw $vf1,$vf1"); \
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(y)); \
    m[1] = y; \
    __asm__ volatile("vmr32.xyzw $vf1,$vf1"); \
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(x)); \
    m[0] = x; \
    __asm__ volatile("qmfc2 %0,$vf2" : "=r"(w)); \
    m[3] = w; \
})

#define mat_mul_fixed(d, a, b) ({ \
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(((s128 *) a)[0]), "m"(((s128 *) a)[1]), "m"(((s128 *) a)[2]), "m"(((s128 *) a)[3])); \
    __asm__ volatile("lqc2 $vf5,%0\n\tlqc2 $vf6,%1\n\tlqc2 $vf7,%2\n\tlqc2 $vf8,%3" : : "m"(((s128 *) b)[0]), "m"(((s128 *) b)[1]), "m"(((s128 *) b)[2]), "m"(((s128 *) b)[3])); \
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf5x\n\tvmadday.xyzw ACC,$vf2,$vf5y\n\tvmaddaz.xyzw ACC,$vf3,$vf5z\n\tvmaddw.xyzw $vf5,$vf4,$vf5w\n\tvmulax.xyzw ACC,$vf1,$vf6x\n\tvmadday.xyzw ACC,$vf2,$vf6y\n\tvmaddaz.xyzw ACC,$vf3,$vf6z\n\tvmaddw.xyzw $vf6,$vf4,$vf6w\n\tvmulax.xyzw ACC,$vf1,$vf7x\n\tvmadday.xyzw ACC,$vf2,$vf7y\n\tvmaddaz.xyzw ACC,$vf3,$vf7z\n\tvmaddw.xyzw $vf7,$vf4,$vf7w\n\tvmulax.xyzw ACC,$vf1,$vf8x\n\tvmadday.xyzw ACC,$vf2,$vf8y\n\tvmaddaz.xyzw ACC,$vf3,$vf8z\n\tvmaddw.xyzw $vf8,$vf4,$vf8w" ); \
    __asm__ volatile("sqc2 $vf5,%0\n\tsqc2 $vf6,%1\n\tsqc2 $vf7,%2\n\tsqc2 $vf8,%3" : "=m"(((s128 *) d)[0]), "=m"(((s128 *) d)[1]), "=m"(((s128 *) d)[2]), "=m"(((s128 *) d)[3])); \
})

#define mat_apply_fixed(m, a) ({ \
    s128 r_; \
 \
    __asm__ volatile("lqc2 $vf5,%0\n\tlqc2 $vf6,%1\n\tlqc2 $vf7,%2\n\tlqc2 $vf8,%3" : : "m"(((s128 *) m)[0]), "m"(((s128 *) m)[1]), "m"(((s128 *) m)[2]), "m"(((s128 *) m)[3])); \
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); \
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf1x\n\tvmadday.xyzw ACC,$vf6,$vf1y\n\tvmaddaz.xyzw ACC,$vf7,$vf1z\n\tvmaddw.xyzw $vf1,$vf8,$vf1w" ); \
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); \
    r_; \
})

void func_00341E98(s32 unused, s128 position, s128 orientation, s32 actor, s32 circular, f32 fpunused) {
    VecUnion dist0, dist1;
    volatile s128 origin;
    volatile s32 savedTarget;
    void *volatile scratch;
    f32 step;
    f32 progress;
    f32 minDistance;
    f32 nearest;
    s128 axis;
    register s128 sample __asm__("$2");
    register s128 cursor __asm__("$3");
    s32 targetAddr;
    register s32 remaining __asm__("$21");

    progress = 0.0f;
    minDistance = D_00535EE4[0];
    nearest = 0.0f;
    __asm__("" : "+r"(orientation));
    targetAddr = func_003422F8(actor, M2C_FIELD(actor, s32 *, 0x4A8));
    savedTarget = targetAddr;
    if (targetAddr != 0) {
        fpunused = M2C_FIELD(actor, f32 *, 0x3C4) * (1.0f - (fpunused * M2C_FIELD(actor, f32 *, 0x3C8)));
        if (circular == 0) {
            axis = vec_normalize(vec_cross(func_001C9500(orientation), pcpyud_a0(vec_unit_w())));
            cursor = vec_add(position, vec_scale(axis, -fpunused));
            remaining = 0x3B;
            step = 2.0f * fpunused * 0.016666666f;
            do {
                __asm__("" ::: "memory");
                {
                    register s32 target __asm__("$5") = savedTarget;
                    dist0.v = vec_distance(cursor, M2C_FIELD(target, VecUnion *, 0x10).v);
                }
                if (dist0.f[0] < minDistance) {
                    minDistance = dist0.f[0];
                    nearest = progress;
                }
                cursor = vec_add(cursor, vec_scale(axis, step));
                remaining -= 1;
                progress += step;
            } while (remaining >= 0);
            M2C_FIELD(actor, f32 *, 0x3D4) = progress;
            M2C_FIELD(actor, f32 *, 0x3DC) = nearest;
            if (progress != 0.0f) {
                M2C_FIELD(actor, f32 *, 0x3E4) = nearest / progress;
            } else {
                M2C_FIELD(actor, f32 *, 0x3E4) = 0.0f;
            }
        } else {
            register void *base __asm__("$18") = (void *)0x70000000;
            register void *top __asm__("$5") = (void *)0x70003000;
            s128 *rotate;
            register s128 *parent __asm__("$16");
            register s128 *local __asm__("$17");
            register s32 zero __asm__("$22");
            __asm__("" : "+r"(top), "+r"(base));
            scratch = base;
            parent = (s128 *)0x70000000;
            local = (s128 *)0x70000000;
            step = 0.10471975f;
            __asm__("" : "+r"(parent), "+r"(local) : "m"(scratch), "f"(step));
            parent = (s128 *)((int)parent | 0x3210);
            __asm__("" : "+f"(progress) : "r"(parent));
            /* Transfer the bits of the initial angle (0.0f) to the GPR. */
            __asm__("" : "=r"(zero) : "0"(progress));
            local = (s128 *)((int)local | 0x3250);
            /* Clobber the low word of s5 only. A full clobber would save
             * a quadword. The loop counter is initialized below. */
            __asm__("" : "=r"(remaining), "+f"(fpunused), "+r"(base), "+r"(parent), "+r"(local) : "r"(zero) : "$3", "$4", "memory");
            scratch = top;
            rotate = (s128 *)((int)base | 0x3290);
            remaining = 0x3B;
            do {
                s128 pointAlongZ;
                origin = position;
                mat_translation_fixed(parent, (void *)&origin);
                func_001C93B8((s128 *)0x70003250, orientation);
                func_001C9178((s128 *)0x70003290, progress);
                mat_mul_fixed(local, local, rotate);
                mat_mul_fixed(parent, parent, local);
                pointAlongZ = point(zero, zero, fpunused, 1.0f);
                sample = mat_apply_fixed(parent, pointAlongZ);
                __asm__("" : "+r"(sample));
                M2C_FIELD(scratch, VecUnion *, 0x240).v = sample;
                __asm__("" ::: "memory");
                dist1.v = vec_distance(sample, M2C_FIELD(savedTarget, VecUnion *, 0x10).v);
                remaining -= 1;
                if (dist1.f[0] < minDistance) {
                    minDistance = dist1.f[0];
                    nearest = progress;
                }
                progress += step;
            } while (remaining >= 0);
            M2C_FIELD(actor, f32 *, 0x3DC) = nearest;
            M2C_FIELD(actor, f32 *, 0x3D4) = (f32) 6.2831851f;
            M2C_FIELD(actor, f32 *, 0x3E4) = (f32) (nearest / progress);
        }
        M2C_FIELD(actor, f32 *, 0x3E4) = float_clamp(M2C_FIELD(actor, f32 *, 0x3E4), 0.0f, 1.0f);
    }
}
