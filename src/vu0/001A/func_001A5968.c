#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

void func_00192BD8(s128);
s32 func_00192D80(s128, s128);
void func_00193A08(s32, s32);
s128 func_001A4220(void);
s32 func_001A4260(void);
void func_00350968(s32);
extern M2C_UNK D_004FAAB0[];
extern s32 D_00534830;

void func_001A5968(void) {
    s128 temp_v0;

    temp_v0 = func_001A4220();
    if (vec_is_nonzero(temp_v0) != 0) {
        func_00350968(0x08000000);
        func_00192BD8(temp_v0);
        if (func_001A4260() != 0) {
            func_00193A08(2, 0);
            D_00534830 = func_00192D80(temp_v0, M2C_FIELD((void *)D_004FAAB0, s128 *, 0));
            return;
        }
    }
    D_00534830 = 0;
}
