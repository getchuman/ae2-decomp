#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001AD390(s128, s128, s128, s128);
void func_0026DF30(void);
void func_00291EF0(void);
s32 func_002C3258(s32);
extern s128 D_0051EA70;
extern s8 D_005358A8;
typedef struct { u8 p0[0x50]; s32 f50; s32 f54; s8 f58; } T005DF470;
extern T005DF470 D_005DF470;
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_001AD390_inline(s128 a0, s128 a1, s128 a2, s128 a3) { return func_001AD390(a0, a1, a2, a3); }

void func_00292140(void) {
    s32 temp_s0;

    temp_s0 = func_002C3258(0);
    func_00291EF0();
    if (D_005DF470.f58 != 0) {
        D_005DF470.f50 = 0;
        return;
    }
    func_001AD390_inline(D_0051EA70, vec_add(M2C_FIELD(temp_s0, s128 *, 0x8A0), vec_set(10.0f, 0.0f, 5.0f, 0.0f)), vec_axis_z(), (s128) 0);
    if (D_005358A8 != 0) {
        D_005DF470.f54 = 0xA;
    }
    func_0026DF30();
}
