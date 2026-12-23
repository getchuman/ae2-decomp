#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001B79C0(s32);
void func_003380C8(s32, s32, s128);
void func_0033C288(s32, s32, s32);
extern M2C_UNK D_003E0B4E[];

void func_00337620(s32 arg0, s32 arg1) {
    s32 temp_a0;

    if ((M2C_FIELD(arg1, s32 *, 0x3E0) == 0) && (M2C_FIELD(arg1, s32 *, 0x2BC) & 2)) {
        temp_a0 = M2C_FIELD(arg1, s32 *, 0x3E4);
        if (temp_a0 != 2) {
            M2C_FIELD(arg1, s32 *, 0x3E0) = 1;
            if (*(s8 *)((void *)D_003E0B4E + temp_a0) == 0) {
                if (temp_a0 == 3) {
                    func_0033C288(0, 1, 1);
                }
                func_001B79C0(0x15);
            }
            func_003380C8(arg0, 1, vec_with_word_x((s128) 0, 0));
        }
    }
}
