#include "common.h"
#include "m2c_macros.h"

void func_00192E70(s32);
void func_0019D620(s32);
s32 func_0026F948(void);
s32 func_00270608(s32, s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_00270608_inline(s32 a0, s32 a1, f32 a2) { return func_00270608(a0, a1, a2); }
void func_00270E38(s32, s32);
void func_00344C50(void);
extern s32 D_005366A4;

s32 func_002A8AE8(s32 arg0) {



    if (M2C_MEMBER(arg0, s32 *, 0x364) != 0x30) {
        return 1;
    }
    if (M2C_MEMBER(arg0, s8 *, 0xA4D) == 0) {
        return 1;
    }
    {
        if (M2C_MEMBER(arg0, s32 *, 0xA60) > 0) {
            func_00270E38(M2C_MEMBER(arg0, s32 *, 0xFEC), -2);
        } else {
            M2C_MEMBER(arg0, s32 *, 0x7D8) = 0;
        }
        M2C_MEMBER(arg0, s8 *, 0xA4C) = 0;
        M2C_MEMBER(arg0, f32 *, 0x534) = 1.0f;
        M2C_MEMBER(arg0, s32 *, 0xA60) = 0;
        M2C_MEMBER(arg0, s32 *, 0xA64) = 0;
        M2C_MEMBER(arg0, s32 *, 0xA74) = 0;
        if (D_005366A4 != M2C_MEMBER(arg0, s32 *, 0xFEC)) {
            func_00270608_inline(D_005366A4, 0, 0.0f);
        } else {
            func_00270608_inline(-2, 0, 0.0f);
        }
        D_005366A4 = func_0026F948();
        func_00192E70(0);
        if (M2C_MEMBER(arg0, s32 *, 0xA44) != 0) {
            M2C_MEMBER(arg0, s32 *, 0xA44) = 0;
            func_00344C50();
        }
        func_0019D620(0);
        return 0;
    }
    return 1;
}
