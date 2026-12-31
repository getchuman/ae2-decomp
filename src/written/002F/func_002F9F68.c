#include "common.h"
#include "m2c_macros.h"
#include "futsaru_records.h"

void plamp_delete(s32);
extern s32 D_00535A80;

void func_002F9F68(s32 group, s32 index) {
    s32 offset = index * 0x130 + group * AFTER_RECORD(0x15790);

    plamp_delete(M2C_FIELD(offset + D_00535A80, s32 *, AFTER_RECORD(0x153A8)));
}
