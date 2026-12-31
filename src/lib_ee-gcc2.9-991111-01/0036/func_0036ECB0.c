#include "common.h"

s32 cdreadstm(s32, s32, s32, s32, void *);
extern u8 D_0060E158[];

s32 func_0036ECB0(s32 arg0)
{
    return cdreadstm(arg0, 0, 0, 4, D_0060E158);
}
