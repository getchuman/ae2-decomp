#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_001B79C0_inline(s32 a0) { return func_001B79C0(a0); }
void func_00272058(s32, f32, f32, f32);
static inline void func_00272058_inline(s32 a0, f32 a1, f32 a2, f32 a3) { func_00272058(a0, a1, a2, a3); }
void func_0029BDD8(s32, u8, s32, s32, f32);
s128 func_002AC610(s32, s32, f32, f32);
static inline s128 func_002AC610_inline(s32 a0, s32 a1, f32 a2, f32 a3) { return func_002AC610(a0, a1, a2, a3); }
s128 func_002AE690(s32, s32);
s32 func_002AFAE8(s32, s32);
void func_002C3F00(s32);

void func_002BFAB8(s32 arg0) {
    M2C_FIELD(arg0, f32 *, 0xF8C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xF90) = (f32) 0.1f;
    M2C_FIELD(arg0, f32 *, 0xF80) = (f32) (0.5f * M2C_FIELD(arg0, f32 *, 0xF80));
    M2C_FIELD(arg0, f32 *, 0xF94) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0xF84) = (f32) -0.00001f;
    M2C_FIELD(arg0, f32 *, 0xF88) = (f32) 0.2f;
    M2C_FIELD(arg0, s8 *, 0x88C) = 1;
    M2C_FIELD(arg0, s32 *, 0x884) = 0;
    M2C_FIELD(arg0, s32 *, 0x888) = 0;
    func_00272058_inline(0x10, 0.25f, 9.0f, (M2C_FIELD(arg0, f32 *, 0xF8C)));
    func_001B79C0_inline(0x881);
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x26) {
        func_002AFAE8(arg0, 2);
    } else if (M2C_FIELD(arg0, s32 *, 0x97C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x364) = -1;
        func_002AC610_inline(arg0, 1, 1.0f, M2C_FIELD(arg0, f32 *, 0x9A4));
        func_0029BDD8(arg0, 0xA, 1, 0, 0.5f);
        M2C_FIELD(arg0, f32 *, 0x524) = 10.0f;
    } else {
        func_002AE690(arg0, 5);
    }
    func_002C3F00(0);
}
