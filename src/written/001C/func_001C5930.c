#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
void func_00201BD8(s32, s32, s32, s32, s32);
s32 func_002020C8(s32, s128, f32);

extern M2C_UNK D_00512760[];

/* Match vec_scale with the VU scalar transferred through a0. */
static inline s128 scale_a0(s128 a, f32 b) {
    s128 r_;
    register f32 scalar __asm__("$4");
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    scalar = b;
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(scalar));
    __asm__ volatile("vnop");
    __asm__ volatile("vmuli.xyzw $vf1,$vf1,I");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_));
    return r_;
}

/* Preserve the offset in s7 and keep the seed pointer live across draws. */
#define add_offset(a,b) ({ s128 r_; \
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); \
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); \
    __asm__ volatile("vadd.xyzw $vf1,$vf1,$vf2"); \
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); \
    r_; \
    })

static inline f32 draw(void *rng) {
    f32 r;
    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(rng));
    __asm__ volatile("vrinit R,$vf13x\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvsubw.x $vf1,$vf1,$vf0w\n\tqmfc2 %0,$vf1" : "=r"(r));
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) rng)->seed));
    return r;
}

s32 func_001C5930(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x40] __attribute__((aligned(16)));
    /* Match the compiler register allocation for the two sampled axes. */
    register s32 limit __asm__("$4");
    s32 success;
    s32 more;
    s128 position;
    f32 startZ;

    register u8 *delta __asm__("$7");
    s8 *scan;
    f32 component;
    f32 minimum;
    f32 extentZ;
    f32 extentX;
    f32 startX;
    s128 basisZ;
    void *rng;
    s128 basisX;
    register s128 offset __asm__("$23");
    register s32 offX __asm__("$8");
    register s32 axisX __asm__("$3");
    register s32 other __asm__("$4");
    register s8 *table __asm__("$2");
    register s32 offZ __asm__("$6");
    s32 axisZ;
    register u8 *dz __asm__("$10");
    register s8 *vecZ __asm__("$4");
    register s8 *vecX __asm__("$3");
    register u8 *dx __asm__("$7");
    register u8 *px __asm__("$5");
    register u8 *pz __asm__("$9");
    s32 axis;
    s32 area;
    s32 index;
    register s32 cursor __asm__("$19");
    s32 accepted;
    register s32 output __asm__("$16");

    area = arg0;
    output = arg1;
    M2C_FIELD(sp, s32 *, 0x38) = arg2;
    if ((area == 0) && (arg2 != 0)) {
        M2C_FIELD(output, s128 *, 0) = vec_scale(vec_random_xz(), 6.0f);
        return 1;
    }
    func_00201BD8(area, (s32) sp, (s32) (sp + 0x10), (s32) (sp + 0x30), (s32) (sp + 0x34));
    M2C_FIELD(sp, s128 *, 0x20) = vec_sub(M2C_FIELD(sp, s128 *, 0x10), M2C_FIELD(sp, s128 *, 0));
    offset = scale_a0(vec_axis_y(), (M2C_FIELD(sp, f32 *, 0x34) + M2C_FIELD(sp, f32 *, 0x30)) * 0.5f);
    axis = 0;
    minimum = M2C_FIELD(sp, f32 *, 0x20);
    delta = sp + 0x20;
    index = 1;
    scan = (s8 *)delta + 4;
    do {
        component = M2C_FIELD(scan, f32 *, 0);
        scan = (s8 *)((s8 *)scan + 4);
        if (component < minimum) {
            minimum = component;
            axis = index;
        }
        index += 1;
    } while (index < 4);

    /* Separate the scalar and vector index calculations. */
    offX = axis * 4;
    axisX = axis * 16;
    __asm__("" : "+r"(axis));
    other = axis ^ 2;
    table = (s8 *)D_00512760;
    offZ = other * 4;
    __asm__("" : "+r"(other));
    axisZ = other * 16;
    dz = delta + offZ;
    vecX = table + axisX;
    vecZ = table + axisZ;
    dx = delta + offX;
    px = sp + offX;
    pz = sp + offZ;
    /* Keep both address calculations ahead of the vector loads. */
    __asm__("" : "+r"(px) : "r"(dx));
    basisX = *(s128 *)vecX;
    rng = &D_003B20A0;
    __asm__("" : "+r"(dx));
    startX = *(f32 *)px;
    cursor = output;
    extentX = *(f32 *)dx;
    index = 0;
    basisZ = *(s128 *)vecZ;
    accepted = 0;
    startZ = *(f32 *)pz;
    extentZ = *(f32 *)dz;
    /* Preserve the output and RNG pointer lifetimes up to loop entry. */
    __asm__ volatile("" : "+r"(output) : "r"(rng));
    do {
        do {
            position = add_offset(vec_add(scale_a0(basisX, startX + (extentX * draw(rng))), scale_a0(basisZ, startZ + (extentZ * draw(rng)))), offset);
            success = func_002020C8(area, position, 0.0f);
            index += 1;
            limit = M2C_FIELD(sp, s32 *, 0x38);
            more = index < limit;
            if (success != 0) {
                M2C_FIELD(cursor, s128 *, 0) = position;
                cursor += 0x10;
                accepted += 1;
            }
        } while (more);
    } while (accepted == 0);
    return accepted;
}
