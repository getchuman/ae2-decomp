#include "common.h"
#include "m2c_macros.h"

s32 movie_decoder();
M2C_UNK ErrMessage();
s32 cpy2area(s32, s32, s32, s32, s32, s32, s32, s32);
void videoDecBeginPut(s32, s32, s32, s32, s32);
M2C_UNK videoDecEndPut(s32, s32);
s32 videoDecPutTs(void *, s64, s64, s32, s32);
extern M2C_UNK D_004FAB00[];

s32 videoCallback(s32 arg0, void *arg1, void *arg2) {
    s32 rest;
    u8 sp[0x10];
    s32 temp_s3;
    s32 temp_v0;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_s1;

    temp_s3 = M2C_FIELD(arg1, s32 *, 8);
    temp_s1 = M2C_FIELD(arg1, u32 *, 0xC);
    temp_s0 = (arg2 + M2C_FIELD(arg2, s32 *, 0x50008)) - temp_s3;
    temp_s0_2 = temp_s1;
    if (temp_s1 >= temp_s0) {
        temp_s0_2 = temp_s0;
    }
    rest = temp_s1 - temp_s0_2;
    videoDecBeginPut(movie_decoder(), sp, (sp + 0x4), (sp + 0x8), (sp + 0xC));
    temp_v0 = cpy2area(((u32) (M2C_FIELD(sp, s32 *, 0x0) * 0x10) >> 4) | 0x20000000, M2C_FIELD(sp, s32 *, 0x4), ((u32) (M2C_FIELD(sp, s32 *, 0x8) * 0x10) >> 4) | 0x20000000, M2C_FIELD(sp, s32 *, 0xC), temp_s3, temp_s0_2, arg2, rest);
    if ((temp_v0 > 0) && (videoDecPutTs(movie_decoder(), M2C_FIELD(arg1, s64 *, 0x10), M2C_FIELD(arg1, s64 *, 0x18), M2C_FIELD(sp, s32 *, 0x0), temp_v0) == 0)) {
        ErrMessage((void *)D_004FAB00);
    }
    videoDecEndPut(movie_decoder(), temp_v0);
    return temp_v0 > 0;
}
