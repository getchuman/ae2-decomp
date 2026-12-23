#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_001D9EA0(s128, s128, s128, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_001D9EA0_inline(s128 a0, s128 a1, s128 a2, f32 a3) { return func_001D9EA0(a0, a1, a2, a3); }
void func_001DAC18(s32);
s32 func_001E7200(s32);
static inline s32 func_001E7200_inline(s32 a0) { return func_001E7200(a0); }
s32 func_001E7328(s32);
s32 func_001E7330(s32);
static inline s32 func_001E7330_inline(s32 a0) { return func_001E7330(a0); }
void func_001E7358(s32, s32);
s128 func_001E7538(s32);
void func_001E8C90(s32, s128);
static inline void func_001E8C90_inline(s32 a0, s128 a1) { func_001E8C90(a0, a1); }
s128 func_00207D60(s32);
static inline s128 func_00207D60_inline(s32 a0) { return func_00207D60(a0); }
s32 func_002087A8(s32);
static inline s32 func_002087A8_inline(s32 a0) { return func_002087A8(a0); }
u8 func_00281290(s128, s128);
extern M2C_UNK D_005123B0[];
extern M2C_UNK D_005123C0[];

f32 func_001F5210(s32 arg0) {
    s128 value4;
    s32 value3;
    s128 value2;
    s128 value1;
    s128 temp_s2;
    s128 temp_s3;
    s32 temp_s1;

    temp_s1 = func_001E7200_inline(arg0);
    temp_s3 = func_00207D60_inline(func_001E7328(arg0));
    temp_s2 = mat_apply(func_002087A8_inline(M2C_FIELD(func_001E7330_inline(arg0), s32 *, 4)), vec_unit_w());
    value1 = func_001E7538(arg0);
    value2 = M2C_FIELD(temp_s1, s128 *, 0x60);
    value3 = func_001D9EA0_inline(temp_s2, value1, value2, M2C_FIELD(temp_s1, f32 *, 0x54));
    func_001DAC18(value3);
    func_001E8C90_inline(arg0, M2C_FIELD(temp_s1, s128 *, 0x70));
    func_001E7358(arg0, 2);
    value4 = M2C_FIELD((void *)D_005123B0, s128 *, 0);
    func_00281290(value4, temp_s3);
    func_00281290(M2C_FIELD((void *)D_005123C0, s128 *, 0), temp_s2);
}
