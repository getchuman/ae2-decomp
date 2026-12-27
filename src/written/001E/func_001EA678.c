#include "common.h"
#include "m2c_macros.h"
#include "packed_copy.h"

#include "float_minmax.h"
#include "vu0.h"
#include "matrix_stack.h"
f32 func_001A2C40(f32);
void func_001B2B10(s128);
s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_001E7200(s32);
s32 func_001E7218(s32);
void func_001E72E0(s32);
s32 func_001E7328(s32);
s32 func_001E7330(s32);
void func_001E7338(s32);
void func_001E73E0(s32, s32, s32);
s32 func_001E74B0(s32);
s32 func_001E74B8(s32);
void func_001E74C0(s32, s32);
s32 func_001E74E8(s32);
void func_001E74F8(s32, f32);
void func_001E7508(s32, f32);
void func_001E7518(s32, f32);
s128 func_001E7530(s32);
s32 func_001E7540(s32, s32);
s32 func_001E7548(s32);
s32 func_001E76C0(s32);
s128 func_001E9010(s32, s128);
s32 func_001E95A8(s32, s128);
s32 func_001EA3C0(s32);
void func_00201BD8(s32, s32, s32, s32, s32);
s128 func_00207D60(s32);
s128 func_00207D68(s32, s128);
s128 func_00207D78(s32);
f32 func_00207D80(s32);
void func_00207E68(s32, f32);
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
void func_00208660(s32);
void func_00208668(s32);
void *func_002087A8(s32);
s32 func_00281290(s128, s128);

extern M2C_UNK D_00511BD0[];

/* Matching device: random_unit with the sample transferred through v1
 * to f0 before the seed is stored. */
static inline f32 next_unit(void) {
    f32 value;
    register f32 r __asm__("$3");
    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
    __asm__ volatile("vrinit R,$vf13x\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvsubw.x $vf1,$vf1,$vf0w\n\tqmfc2 %0,$vf1" : "=r"(r));
    value = r;
    __asm__("" : "+f"(value));
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
    return value;
}

s32 func_001EA678(s32 arg0) {
    /* Matching devices: reserve s2 during the first call setup and pin
     * the vector halves in the two vec_or variants. The second pcpyld
     * writes directly into the low operand in s0. */
    u8 sp[0x50] __attribute__((aligned(16)));
    f32 temp_f0;
    f32 remaining;
    f32 var_f0;
    register f32 offset __asm__("$f2");
    register s128 temp_a0 __asm__("$4");
    s128 temp_a1;
    register s128 direction __asm__("$16");
    register s128 matrixPos __asm__("$17");
    s128 position;
    s128 temp_v0;
    s128 point;
    s32 flags;
    s32 phase;
    s32 state;
    s32 actor;
    s32 temp_s5;
    s32 temp_s6;
    s32 data;
    s32 temp_v0_3;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s0;

    s32 size = 4;
    register s32 keep __asm__("$18");
    __asm__("" : "+r"(size), "=r"(keep) : : "$16");
    state = func_001E7540(arg0, size);
    data = func_001E7200(arg0);
    temp_s6 = func_001E7330(arg0);
    phase = func_001E74B0(arg0);
    actor = func_001E7328(arg0);
    flags = func_001E74B8(arg0) & 4;
    if (phase == 0) {
        temp_s5 = func_001E7218(arg0);
        direction = func_001E7530(arg0);
        if (flags != 0) {
            point = func_00207D60(actor);
            temp_v0 = func_00207D78(actor);
            {
                register s64 hi __asm__("$5") = pcpyud_a0(direction);
                register s128 low __asm__("$4") = por_0b(direction);
                s64 alt = pcpyud_a0(temp_v0);
                register s64 p __asm__("$3");
                __asm__("" : "+r"(direction) : "r"(alt), "r"(low));
                p = ppach_0b(pnor_0b(pceqw_0b(direction)));
                __asm__("" : "+r"(p));
                __asm__("movz %0,%1,%2" : "+r"(low) : "r"(temp_v0), "r"(p));
                __asm__("movz %0,%1,%2" : "+r"(hi) : "r"(alt), "r"(p));
                M2C_FIELD(state, s128 *, 0) = pcpyld(hi, low);
            }
        } else {
            matrixPos = mat_apply(func_002087A8(M2C_FIELD(temp_s6, s32 *, 4)), vec_unit_w());
            __asm__("" : "+r"(matrixPos));
            position = vec_sub(matrixPos, pcpyld_0b(pextlw_a0(M2C_FIELD(data, f32 *, 0x50))));
            {
                register s32 param0 __asm__("$4") = temp_s5;
                __asm__("" : "+r"(param0));
                func_00201BD8(param0, 0, 0, (s32) (sp + 0x40), (s32) (sp + 0x44));
            }
            {
                register f32 y __asm__("$2") = float_clamp(low_float(prot3w(position)), M2C_FIELD(sp, f32 *, 0x40), M2C_FIELD(sp, f32 *, 0x44));
                s128 low;
                register s128 high __asm__("$2");
                __asm__("" : "+r"(y));
                low = pextlw(y, position);
                __asm__("" : "+r"(low));
                high = pcpyud(position, position);
                __asm__("" : "+r"(high));
                point = pcpyld(high, low);
            }
            temp_a0 = mat_apply(func_002087A8(M2C_FIELD(temp_s6, s32 *, 4)), pextuw_0b(vec_unit_w()));
            {
                s64 hi = pcpyud_a0(direction);
                register s64 alt __asm__("$5") = pcpyud_a0(temp_a0);
                s64 p;
                __asm__("" : "+r"(hi), "+r"(alt), "+r"(temp_a0), "+r"(direction));
                p = ppach_0b(pnor_0b(pceqw_0b(direction)));
                __asm__("movz %0,%1,%2" : "+r"(direction) : "r"(temp_a0), "r"(p));
                __asm__("movz %0,%1,%2" : "+r"(hi) : "r"(alt), "r"(p));
                __asm__("pcpyld %0,%1,%0" : "+r"(direction) : "r"(hi));
                M2C_FIELD(state, s128 *, 0) = direction;
            }
            func_00207D68(actor, point);
        }
        M2C_FIELD(state, s128 *, 0x10) = vec_random();
        if (flags != 0) {
            var_f0 = 0.5f;
            M2C_FIELD(state, f32 *, 0x20) = var_f0;
        } else {
            var_f0 = 1.3f;
            M2C_FIELD(state, f32 *, 0x20) = var_f0;
        }
        offset = -0.15707961f;
        __asm__("" : "+f"(offset));
        temp_f0 = next_unit() * 0.31415921449661255f;
        temp_a1 = M2C_FIELD(data, s128 *, 0xA0);
        temp_v1_2 = vec_is_nonzero(temp_a1);
        M2C_FIELD(state, s32 *, 0x2C) = 0;
        M2C_FIELD(state, s32 *, 0x28) = 0;
        offset += temp_f0;
        M2C_FIELD(state, f32 *, 0x24) = offset;
        if (temp_v1_2 != 0) {
            func_00208480(actor, temp_a1);
            func_00208660(actor);
        } else {
            func_00208588(actor, 0.0f);
        }
        func_00281290(M2C_FIELD((void *)D_00511BD0, s128 *, 0), point);
        temp_v0_3 = func_001B7E98(M2C_FIELD(data, s128 *, 0xB0));
        if (temp_v0_3 >= 0) {
            func_001B7A88(temp_v0_3, point, 2.0f);
        }
        func_001E7338(arg0);
        func_001E74C0(arg0, 0x100);
        func_001E7508(arg0, 0.0f);
        func_001E74F8(arg0, 0.0f);
        func_001E7518(arg0, 0.0f);
        goto block_17;
    }
    if (phase == 1) {
        temp_v1_3 = M2C_FIELD(state, s32 *, 0x2C);
        var_s0 = 0;
        if (temp_v1_3 == 0x19) {
        block_17:
            return func_001E7548(arg0);
        }
        remaining = 1.0f - ((f32) temp_v1_3 * 0.04f);
        if ((M2C_FIELD(state, s32 *, 0x28) != 0) || (func_001E95A8(arg0, M2C_FIELD(state, s128 *, 0)) != 0)) {
            var_s0 = 1;
        }
        M2C_FIELD(state, s32 *, 0x28) = var_s0;
        if (var_s0 == 0) {
            func_001E9010(arg0, vec_scale(M2C_FIELD(state, s128 *, 0), remaining * 3.0f * remaining));
        }
        matrix_push();
        matrix_identity();
        temp_f0 = func_001A2C40(((1.0f - (remaining * remaining)) * 3.1415926f) - 1.5707963f);
        func_001B2B10(quat_axis_angle(M2C_FIELD(state, s128 *, 0x10), M2C_FIELD(state, f32 *, 0x20) * temp_f0));
        mat_store_rotation(sp);
        matrix_multiply(sp);
        func_001E73E0(arg0, (s32) matrix_top(), 0);
        matrix_pop();
        func_00207E68(actor, func_00207D80(actor) + (M2C_FIELD(state, f32 *, 0x24) * remaining * (remaining * remaining)));
        if (vec_is_zero(M2C_FIELD(data, s128 *, 0xA0)) != 0) {
            func_00208668(actor);
        }
    } else {
        if (func_001E74E8(arg0) > 0) {
            return func_001E76C0(arg0);
        }
        return func_001EA3C0(arg0);
    }
    func_001E72E0(arg0);
    M2C_FIELD(state, s32 *, 0x2C)++;
    return 0;
}
