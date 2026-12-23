#include "common.h"

/* libkernl: InitAlarm */

typedef struct {
    s32 num;
    void *func;
} SyscallEntry;

extern SyscallEntry D_004E4C60[];
extern u8 D_004E44F8[];
extern u8 D_004E4C38[];

extern void setup_0039D820(s32 num, void *func);
extern int Copy_0039D830(u32 dst, void *src, s32 size);
extern int FlushCache(s32 n);
extern void *GetEntryAddress_0039D878(s32 num);

void InitAlarm(void)
{
    u32 i;

    if (*(volatile u32 *)0x10001810 & 0x100)
        return;

    setup_0039D820(D_004E4C60[0].num, D_004E4C60[0].func);
    Copy_0039D830(0x80076000, D_004E44F8, 0x740);
    Copy_0039D830(0x82000, D_004E4C38, 0x28);
    FlushCache(0);
    FlushCache(2);
    setup_0039D820(D_004E4C60[1].num, D_004E4C60[1].func);
    for (i = 2; i < 8; i++)
        setup_0039D820(D_004E4C60[i].num, GetEntryAddress_0039D878(D_004E4C60[i].num));
}
