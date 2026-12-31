#include "common.h"
#include "m2c_macros.h"
#include "futsaru_records.h"

extern s32 D_00535A80;
void func_001945A0(s128);

void func_002EF738(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 5; j++) {
            s32 p = (i * AFTER_RECORD(0x15790) + j * 0x130) + D_00535A80 + AFTER_RECORD(0x15290);

            func_001945A0(M2C_FIELD(p, s128 *, 0));
            func_001945A0(M2C_FIELD(p, s128 *, 0x10));
            func_001945A0(M2C_FIELD(p, s128 *, 0x20));
            func_001945A0(M2C_FIELD(p, s128 *, 0x30));
        }
    }
}
