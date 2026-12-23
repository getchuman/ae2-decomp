#include "common.h"
#include "mmi.h"

void func_00192C58(s128);
void func_00193E90(s32);
s128 func_001A4220(void);
void func_0034BB18(s32);
extern s32 D_00534830;

void func_001A5AF8(void) {
    s128 temp_v0;

    temp_v0 = func_001A4220();
    if (vec_is_nonzero(temp_v0) != 0) {
        if (D_00534830 != 0) {
            func_00193E90(2);
        }
        func_0034BB18(0x08000000);
        func_00192C58(temp_v0);
    }
    D_00534830 = 0;
}
