#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0013E678(s32);
void func_0013E768(s32);
s32 func_0013E918(s32);
void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EA48(s32);
s32 func_0013EBB8(s32);
s32 func_0013ED70(s32);
s128 func_0013EFE0(s32, s128);
f32 func_0017C4C0(s128, s128);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
void func_001824F8(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001824F8_inline(s32 a0) { func_001824F8(a0); }
s32 func_00281290(s128, s128);

void func_00181BD8(s32 arg0, s32 arg1) {
    s64 temp_s0;
    s32 temp_v1;

    if (func_0013E918(arg1) != 0) {
        func_0017CA68(arg1 + 0x730, 4);
        return;
    }
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x734);
    switch (temp_v1) {
    case 0:
        if ((vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x870)) != 0) && (((s32) M2C_FIELD(arg1, s32 *, 0x8D8) % 30) == 0)) {
            func_00281290(M2C_FIELD(arg1, s128 *, 0x870), func_0013EFE0(arg1, M2C_FIELD(arg1, s128 *, 0x860)));
        }
        if (func_0013EA48(arg1) == 0) {
            func_0013E9D8(arg1, M2C_FIELD(arg1, s128 *, 0x790), -1, 0);
        }
        if ((func_0013EBB8(arg1) == 0) && (func_0013ED70(arg1) == 0)) {
            func_001824F8_inline(arg1);
            func_0013E768(arg1);
        }
        temp_s0 = func_0013E678(arg1);
        if (func_0017C4C0(temp_s0, func_0017C778()) <= M2C_FIELD(arg1, f32 *, 0x834)) {
            func_0017CA68(arg1 + 0x730, 3);
            return;
        }
        return;
    case 1:
        func_0017CA68(arg1 + 0x730, 1);
        break;
    }
}
