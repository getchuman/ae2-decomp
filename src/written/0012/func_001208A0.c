#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
typedef struct { s32 a, b, c; } Params;
typedef struct __attribute__((packed)) { s32 a, b, c; } Packed;
typedef union { Params params; Packed packed; } Data;
s32 func_001FE678(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_00201620(s32);
s128 func_00201628(s32);
s32 func_00201638(s32);
s32 func_002016F0(s32);
s128 func_00207D60(s32);

extern f32 D_00534098[];

s32 func_001208A0(s32 arg0) {
    Data data;
    VecUnion d, dot;
    Params *p;
    f32 bestDistance;
    s128 temp_s0_3;
    s128 temp_s2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s3;
    s32 temp_s4;
    /* Match the return register while copying parameters back. */
    register s32 result __asm__("$2");
    s32 nearest;
    s32 node;
    void *temp_v0;

    temp_s0 = func_001FEE50(arg0);
    temp_s3 = func_001FEE58(arg0);
    temp_s0_2 = func_001FE678(temp_s0);
    temp_v0 = (void *)func_001FEE58(arg0);
    data.packed = *(Packed *)temp_v0;
    p = &data.params;
    node = func_002016F0(data.params.a);
    if (data.params.b != 0) {
        goto store_result;
    }
    nearest = 0;
    temp_s2 = func_00207D60(temp_s0_2);
    bestDistance = D_00534098[0];
    if (node == 0) {
        goto check_next;
    }
scan:
    d.v = vec_distance(func_00201628(node), temp_s2);
    if (!(d.f[0] < bestDistance)) {
        goto advance;
    }
    bestDistance = d.f[0];
    nearest = node;
advance:
    node = func_00201620(node);
    if (node != 0) {
        goto scan;
    }
check_next:
    node = nearest;
    if (func_00201638(node) != 0) {
        goto store_result;
    }
    if (func_00201620(node) == 0) {
        goto store_result;
    }
    temp_s4 = func_00201620(node);
    temp_s0_3 = func_00201628(node);
    dot.v = vec_dot(vec_normalize_xz(vec_sub(func_00201628(temp_s4), temp_s0_3)), vec_normalize_xz(vec_sub(temp_s0_3, temp_s2)));
    if (!(dot.f[0] < 0.0f)) {
        goto store_result;
    }
    node = temp_s4;
store_result:
    result = 1;
    {
        s32 a = p->a, b = p->b, c = p->c;
        M2C_FIELD(temp_s3, s32 *, 0xC) = node;
        M2C_FIELD(temp_s3, s32 *, 0) = a;
        M2C_FIELD(temp_s3, s32 *, 4) = b;
        M2C_FIELD(temp_s3, s32 *, 8) = c;
    }
    M2C_FIELD(temp_s3, s32 *, 0x10) = 0;
    M2C_FIELD(temp_s3, s32 *, 0x14) = 0;
    /* Keep the stores before the register restores, as in retail. */
    __asm__ volatile("" : : : "memory");
    return result;
}
