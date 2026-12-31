#include "common.h"
#include "m2c_macros.h"

s32 pipocchi_refresh(void);
extern M2C_UNK D_003E0B9E[];
extern s32 D_005345A4;

void func_0018EA20(s32 arg0) {
    s32 temp_a0;

    temp_a0 = (arg0 < 0) ? D_005345A4 : arg0;
    do { } while (0); /* matching device: empty statement, only moves the instruction order */
    if (temp_a0 > 0) {
        *(s8 *)((void *)D_003E0B9E + temp_a0) = 1;
    }
    pipocchi_refresh();
}
