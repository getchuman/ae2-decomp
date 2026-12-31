#include "common.h"
#include "m2c_macros.h"
#include "futsaru_records.h"

s32 func_002F34C8(s32, s32, s32, s32);
extern s32 D_00535A80;

s32 func_002F3518(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i, t;
    s32 w = arg0 + (arg1 * 0xC30) + 0x210;
    s32 k = func_002F34C8(arg0, arg1, arg2, arg3);
    if (k < 0) return 3;
    if (M2C_FIELD(w, s32 *, 0x97C) != 0) return 4;
    for (i = 0; i < 5; i++) {
        if (((struct { u8 h[AFTER_RECORD(0x15374)]; struct { s32 a; u8 b[0x12C]; } e[5]; } *) ((arg1 * AFTER_RECORD(0x15790)) + (s32) D_00535A80))->e[i].a == k) return 2;
    }
    t = M2C_FIELD(w, s32 *, 0x774) - 5;
    if ((arg3 * 5) + arg2 == t && M2C_FIELD(w, s32 *, 0x6E0) != 0) return 1;
    return 0;
}
