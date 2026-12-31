#include "common.h"
#include "m2c_macros.h"
#include "futsaru_records.h"

s32 func_002F97B8(s32);
s32 func_002F9808(s32);
extern s32 D_004D6CC0[];
extern s32 D_00535A80;

s32 func_002F9890(s32 arg0) {
    s32 n = 0;
    s32 i, j;

    for (i = 0; i < 5; i++) {
        s32 x = M2C_FIELD(D_00535A80 + arg0 * AFTER_RECORD(0x15790) + i * 0x130, s32 *, AFTER_RECORD(0x15374));
        for (j = 0; D_004D6CC0[j] != -1; j++) {
            if (x == D_004D6CC0[j]) {
                n++;
                break;
            }
        }
    }
    if (n == 5) {
        return 0;
    }
    for (i = 0; i < 5; i++) {
        if (func_002F97B8(M2C_FIELD(D_00535A80 + arg0 * AFTER_RECORD(0x15790) + i * 0x130, s32 *, AFTER_RECORD(0x15374))) == 0) {
            return 0;
        }
    }
    return func_002F9808(arg0);
}
