#include "common.h"

s32 func_0036EF90(s32, s32, s32, s32, void *);
void scePrintf(const char *format, ...);
extern s32 D_004E0ED0;
extern s32 D_004E2930;
extern const char D_00529730[];
extern u8 D_0060E158[];

s32 func_0036EEA0(void)
{
    D_004E2930 = 0;
    if (D_004E0ED0 > 0) {
        scePrintf(D_00529730);
    }
    return func_0036EF90(0, 0, 0, 7, D_0060E158);
}
