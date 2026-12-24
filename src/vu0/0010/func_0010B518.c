#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
typedef struct { s32 w[12]; } Words12;
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_001DA648(void);
s32 func_001DA650(s128);
void func_001FE640(s32, s32, s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);

extern s128 D_004E5FF0;
extern s128 D_004E6000;
extern s128 D_004E6010;
extern s128 D_004E6020;
extern s128 D_004E6030;
extern s128 D_004E6040;
extern s128 D_004E6050;
extern s128 D_004E6060;

static inline s32 func_001DA648_b(void) {
    /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
    do { } while (0);
    return func_001DA648();
}

s32 func_0010B518(s32 arg0) {
    s32 sp0[12];

    s128 temp_v0_2;
    s32 temp_s1;
    s32 temp_s2;
    s32 var_a2;
    void *temp_v0;
    s32 *p;
    void *var_a0;

    temp_s2 = func_001FEE50(arg0);
    temp_s1 = func_001FEE58(arg0);
    temp_v0 = func_001FEE58(arg0);
    *(Words12 *)sp0 = *(Words12 *)(temp_v0);
    p = sp0;
    func_0019F300(func_001DA648_b(), D_004E5FF0, M2C_FIELD(sp0, s128 *, 0));
    func_0019F340();
    M2C_FIELD(temp_s1, s32 *, 0x20) = func_001DA650(func_0019F128(D_004E6000));
    M2C_FIELD(temp_s1, s128 *, 0x30) = func_0019F128(D_004E6010);
    M2C_FIELD(temp_s1, s128 *, 0x40) = func_0019F128(D_004E6020);
    M2C_FIELD(temp_s1, s128 *, 0x50) = func_0019F128(D_004E6030);
    M2C_FIELD(temp_s1, s128 *, 0x60) = func_0019F128(D_004E6040);
    temp_v0_2 = func_0019F128(D_004E6050);
    M2C_FIELD(temp_s1, s128 *, 0x80) = (s128) 0;
    var_a0 = temp_s1 + 0x40;
    M2C_FIELD(temp_s1, s128 *, 0x70) = temp_v0_2;
    var_a2 = 0;
    if (vec_is_nonzero(M2C_FIELD(var_a0, s128 *, 0)) == 0) {
        goto block_2;
    }
loop_1:
    var_a0 += 0x10;
    var_a2 += 1;
    if (vec_is_nonzero(M2C_FIELD(var_a0, s128 *, 0)) != 0) {
        goto loop_1;
    }
block_2:
    M2C_FIELD(temp_s1, s32 *, 0x90) = var_a2;
    M2C_FIELD(temp_s1, s32 *, 0x94) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x98) = low_word(func_0019F128(D_004E6060));
    func_001FE640(temp_s2, 0, 0);
    M2C_FIELD(temp_s1, s128 *, 0) = M2C_FIELD(p, s128 *, 0x10);
    M2C_FIELD(temp_s1, s32 *, 0x9C) = 0;
    M2C_FIELD(temp_s1, s128 *, 0x10) = (s128) M2C_FIELD(p, s128 *, 0x20);
    func_0019F408();
    return 1;
}
