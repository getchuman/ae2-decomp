#include "common.h"
#include "m2c_macros.h"

void func_00288368(s32, s32, s32, s32, s32, f32);
s32 func_002C3258(s32, s32);
extern M2C_UNK D_004D1940[];

s32 func_002A8610(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_002A8610_inline(s32 a0, s32 a1) { return func_002A8610(a0, a1); }
void func_0028AB78(s32 arg0, s32 arg1) {
    s32 value1;
    void *temp_v0;

    temp_v0 = func_002C3258(0, arg1);
    M2C_FIELD(temp_v0, s32 *, 0xAB0) = arg1;
    M2C_FIELD(temp_v0, s32 *, 0xA74) = 1;
    func_002A8610_inline((s32) temp_v0, 9);
    M2C_FIELD(arg0, s32 *, 0x210) = 3;
    value1 = (s32) (void *)D_004D1940;
    func_00288368(arg0, value1, 1, 1, 0, 0.3f);
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0x3E7;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0x3E7;
    M2C_FIELD(arg0, f32 *, 0x2F0) = 7.0f;
    M2C_FIELD(arg0, f32 *, 0x334) = (f32) (2.9999998f + M2C_FIELD(arg0, f32 *, 0x334));
}
