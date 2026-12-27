#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

#include "vu0.h"
s128 func_001DA710(s32);
s32 func_002C3208(void);

extern f32 D_00535130[];
extern void *D_00536570;

s32 func_001E1440(s32 arg0) {
    f32 sp0_x;
    f32 var_f20;
    s128 var_s2;
    /* Matching devices: keep the selection mask in a0, reload the list
       across the RNG step and preserve the initial index comparison. */
    register s32 mask __asm__("$4");
    s32 temp_v0;
    s32 var_s1;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s32 var_v1;
    void *var_s0;
    void *var_s3;

    var_s1 = 0;
    var_s4 = -1;
    var_s5 = arg0;
    var_s2 = M2C_FIELD(func_002C3208(), s128 *, 0x10);
    var_s0 = D_00536570;
    var_s3 = var_s0;
    var_f20 = D_00535130[0];
    if (M2C_FIELD(var_s0, s32 *, 0x80) <= 0) {
        goto block_4;
    }
loop_1:
    sp0_x = vec_x(vec_distance(var_s2, func_001DA710(M2C_FIELD(var_s0, E32 *, 0))));
    var_s0 += 8;
    if (!(sp0_x < var_f20)) {
        goto block_3;
    }
    var_f20 = sp0_x;
    var_s4 = var_s1;
block_3:
    var_s1 += 1;
    if (var_s1 < M2C_FIELD(var_s3, s32 *, 0x80)) {
        goto loop_1;
    }
block_4:
    temp_v0 = M2C_FIELD(var_s3, volatile s32 *, 0x80);
    mask = var_s4 ^ M2C_FIELD(var_s3, s32 *, 0x84);
    var_v1 = random_below((mask == 0) ? temp_v0 - 1 : temp_v0 - 2);
    __asm__("" ::: "memory");
    var_s0 = D_00536570;
    var_s1 = 0;
    var_s3 = var_s0;
    __asm__("" : "+r"(var_s1));
    if (var_s4 == var_s1) {
        goto loop_6;
    }
    var_v0 = M2C_FIELD(var_s0, s32 *, 0x84);
    goto block_8;
loop_6:
    var_s1 += 1;
    var_s0 += 8;
    if (var_s1 == var_s4) {
        goto loop_6;
    }
    var_v0 = M2C_FIELD(var_s3, s32 *, 0x84);
block_8:
    if (var_s1 == var_v0) {
        goto loop_6;
    }
    var_v1 -= 1;
    if (var_v1 >= 0) {
        goto loop_6;
    }
    M2C_FIELD(var_s3, s32 *, 0x84) = var_s1;
    M2C_FIELD(var_s5, s32 *, 0) = (s32) M2C_FIELD(var_s0, s32 *, 4);
    return M2C_FIELD(var_s0, E32 *, 0);
}
