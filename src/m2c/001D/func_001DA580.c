#include "common.h"
#include "m2c_macros.h"

s128 func_0019F128(s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_0019F128_inline(s128 a0) { return func_0019F128(a0); }
void func_0019F300(s32, s128, s128);
static inline void func_0019F300_inline(s32 a0, s128 a1, s128 a2) { func_0019F300(a0, a1, a2); }
void *func_0019F340(void);
void func_0019F408(void);
s32 func_001B2680(s32, s128);
static inline s32 func_001B2680_inline(s32 a0, s128 a1) { return func_001B2680(a0, a1); }
s32 func_001DA368(s32, s32, s128, s128);
extern M2C_UNK D_0050FE60[];
extern s32 D_00534FB8;
extern s32 D_00534FC0;

void func_001DA580(void) {
    s128 value1;
    void *base_D_0050FE60;
    s32 temp_v0;

    func_0019F300_inline(D_00534FC0, 0, 0);
    while (1) {
        if (func_0019F340() != 0) {
            break;
        } else {
            base_D_0050FE60 = D_0050FE60;
            value1 = M2C_FIELD(base_D_0050FE60, s128 *, 0);
            temp_v0 = func_001B2680_inline(D_00534FB8, func_0019F128_inline(value1));
            if (!((temp_v0 != 0) && (1 & M2C_FIELD(temp_v0, s32 *, 0x40)))) {
                continue;
            } else {
                func_001DA368(temp_v0, 1, 0, 0);
                continue;
            }
        }
    }
    func_0019F408();
}
