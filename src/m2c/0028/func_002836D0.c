#include "common.h"
#include "m2c_macros.h"

void func_001AD330(s32, s128, s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001AD330_inline(s32 a0, s128 a1, s32 a2, s32 a3) { func_001AD330(a0, a1, a2, a3); }
void func_0026D988(void *);
static inline void func_0026D988_inline(s32 a0) { func_0026D988(a0); }
void func_0026DA00(s32, s128);
static inline void func_0026DA00_inline(s32 a0, s128 a1) { func_0026DA00(a0, a1); }
void func_0026DA30(s32, s32, f32, s32, s32, f32, f32, u16);
s128 func_00283648(u16, s32, s128);
s32 func_00392EC4(s32, s32, s32);
static inline s32 func_00392EC4_inline(s32 a0, s32 a1, s32 a2) { return func_00392EC4(a0, a1, a2); }
extern M2C_UNK D_004D1290[];
extern M2C_UNK D_0051E360[];
extern M2C_UNK D_005D8030[];

s128 func_002836D0(s16 arg0, s128 arg1, s128 arg2, s32 arg3, s128 arg4) {
    void *base_D_004D1290;
    s32 value2;
    s128 value1;
    void *base_D_005D8030;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;

    var_s0 = var_s3 * 0x11;
    var_s0 = 0x10 * var_s3;
    var_s3 = arg3;
    var_s0 = var_s3 * 0x220;
    base_D_005D8030 = D_005D8030;
    var_s0 = (var_s0 + base_D_005D8030);
    func_00392EC4_inline(var_s0, 0, 0x220);
    var_s1 = 2 * var_s3;
    func_001AD330_inline(var_s0, M2C_FIELD((void *)D_0051E360, s128 *, 0), var_s0, (s32) func_00283648);
    var_s1 = 3;
    var_s1 *= var_s3;
    var_s2 = 0x50 + var_s0;
    var_s1 = var_s3;
    var_s1 *= 0x60;
    M2C_FIELD(var_s0, u32 *, 0x3C) = 1;
    func_0026D988_inline(var_s2);
    base_D_004D1290 = D_004D1290;
    var_s1 = (s32) (var_s1 + base_D_004D1290);
    value1 = M2C_FIELD(var_s1, s128 *, 0x10);
    func_0026DA00_inline(var_s2, value1);
    func_0026DA30(var_s2, (0x20 + var_s1), 0, 0, 0, -1.0f, 0.0f, 0.0f);
    M2C_FIELD(var_s0, u32 *, 0x210) = var_s3;
    return 0;
}
