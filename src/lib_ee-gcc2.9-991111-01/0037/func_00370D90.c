#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} T;

s32 func_00370D90(T *arg0, s32 arg1, s32 arg2)
{
    arg0->unk4 = arg1;
    arg0->unk8 = arg2;
    arg0->unkC = arg1 >> 4;
    arg0->unk10 = arg2 >> 4;
    return 1;
}
