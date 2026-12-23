#include "common.h"

void func_00199098(s32, s32, s32);
void func_00199648(s32, s32);
void func_00199790(s32);
void func_00199AF8(s8);
s32 func_00286098(s32);
s32 func_002C34A0(void);
s32 func_0032EC18(void);
extern u32 D_003B2118[];

void func_00198750(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00198750_inline(s32 a0) { func_00198750(a0); }
void func_00198768(void) {
    s32 value2;
    s32 value1;
    if (1 == D_003B2118[0]) {
        value1 = func_0032EC18();
        if (value1 != 0) {
            return;
        } else {
            goto block_4;
        }
    }
block_4:
    func_00199790(1);
    func_00199AF8(1);
    func_00199098(1, 0x12C, 0);
    if (func_00286098(5) == 1) {
        value2 = ((5 ^ func_002C34A0()) == 0) ? -1 : 0x12C;
        func_00199648(value2, 1);
    }
    func_00198750_inline(0x12C);
}
