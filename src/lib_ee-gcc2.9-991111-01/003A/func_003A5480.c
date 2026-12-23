#include "common.h"

typedef struct {
    s32 count;
    s32 max_count;
    s32 init_count;
    s32 wait_threads;
    u32 attr;
    u32 option;
} SemaParam;

s32 CreateSema(SemaParam *);
extern s32 D_004E53A4;
extern s32 D_004E53A8;

void func_003A5480(void)
{
    SemaParam first;
    SemaParam second;

    first.max_count = 1;
    first.init_count = 1;
    second.max_count = 1;
    second.init_count = 1;
    D_004E53A4 = CreateSema(&first);
    D_004E53A8 = CreateSema(&second);
}
