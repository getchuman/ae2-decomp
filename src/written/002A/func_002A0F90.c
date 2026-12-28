#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
void func_0029BDD8(s32, s32, s32, s32, f32);
void func_002AC748(s32);
s128 func_002AE690(s32, s32);
void func_002AE7C0(s32);
void func_002B40A0(s32);
void func_002C3F00(s32);

extern s32 D_003E01C0[];
extern f32 D_00535940;
extern f32 D_00535944;
extern void *D_00535964;

void func_002A0F90(s32 arg0) {
    register f32 var_f0 __asm__("$f0");
    s32 temp_a2, status;
    register void *rng __asm__("$4");
    s32 temp_v1;
    void *temp_s0;
    void *var_a1;
    register void *source __asm__("$3") = D_00535964;
    var_a1 = source;
    if (source != NULL) {
        goto block_5;
    }
    func_002AE690(arg0, 0xA);
    return;
    do {
        func_002AE690(arg0, 0xA);
        M2C_FIELD(arg0, s32 *, 0x10D8) = (s32) (random_below(0x12C) + 0x12C);
        goto block_14;
block_5:
        if (M2C_FIELD(arg0, s8 *, 0x538) == 0) {
            goto block_10;
        }
        /* Matching device: load the random state address before a3 is reused. */
        rng = &D_003B20A0;
        __asm__("" : : "r"(rng) : "$7");
        do {
            temp_s0 = var_a1 + 0xC;
            source = temp_s0;
            __asm__ volatile("" : : "r"(source) : "memory");
            D_00535964 = temp_s0;
            var_a1 = temp_s0;
            status = M2C_FIELD(source, s32 *, 0);
            if (status < 0) goto test;
            temp_a2 = M2C_FIELD(temp_s0, s8 *, 8) + random_below(M2C_FIELD(source, s8 *, 9) + 1);
        } while (temp_a2 <= 0);
        goto run;
test:
    } while (status < 0);
run:
    func_0029BDD8(arg0, M2C_FIELD(temp_s0, volatile s32 *, 0), temp_a2, 0, M2C_FIELD(temp_s0, f32 *, 4));
    func_002C3F00((s32) M2C_FIELD(temp_s0, s8 *, 0xA));
    goto block_14;
block_10:
    if (D_00535940 > 0.0f) {
        goto block_13;
    }
    if (D_00535944 > 0.0f) {
        goto block_13;
    }
    if (!(D_003E01C0[0] & 0xFB06)) {
        goto block_14;
    }
block_13:
    func_002AE690(arg0, 0xA);
    func_002AE7C0(arg0);
block_14:
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x510);
    if (temp_v1 != 0xD6) {
        goto block_18;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x524) > 46.0f)) {
        goto block_18;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x10DC);
    var_f0 = float_min(var_f0 + 0.1f, 1.0f);
    goto block_21;
block_18:
    if (temp_v1 != 0xD8) {
        goto block_22;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x524) > 7.0f)) {
        goto block_22;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x10DC);
    var_f0 *= 0.7f;
block_21:
    M2C_FIELD(arg0, f32 *, 0x10DC) = var_f0;
block_22:
    func_002AC748(arg0);
    func_002B40A0(arg0);
    return;
}
