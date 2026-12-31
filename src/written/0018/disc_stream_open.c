#include "common.h"
#include "globals/D_00538170.h"

void disc_wait(void);
s32 path_device(s32);
s32 strncpy(s32, s32, s32);
void file_info(s32, s32);
s32 sceSifAllocIopHeap(s32);
s32 sceCdStInit(s32, s32, s32);
s32 func_0036EC48(s32, s32);
s32 sceOpen(s32, s32, ...);

extern s32 D_0053445C;

s32 disc_stream_open(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 mode[3];

    if (D_0053445C != 0) {
        if (arg3 == 0) return -1;
        disc_wait();
    }
    D_00538170.unk80 = path_device(arg0);
    strncpy((s32) &D_00538170, arg0, 0x80);
    file_info((s32) &D_00538170.unk94, (s32) &D_00538170);
    if (D_00538170.unk80 == 0) {
        D_00538170.unk84 = sceSifAllocIopHeap(arg1 * arg2 * 0x800 + 0x10);
        while (sceCdStInit(arg1 * arg2, arg2, (D_00538170.unk84 + 0xF) & ~0xF) == 0);
        D_00538170.unk90 = 0;
        mode[0] = 0;
        mode[1] = 0;
        mode[2] = 0;
        while (func_0036EC48(D_00538170.unk94, (s32) mode) == 0);
    } else {
        D_00538170.unk90 = sceOpen((s32) &D_00538170, 1);
    }
    D_00538170.unk8C = 0;
    D_0053445C = 3;
    D_00538170.unk88 = arg1 * arg2 * 0x800;
    return 0;
}
