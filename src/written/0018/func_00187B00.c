#include "common.h"

void func_001878F0(s32, s32);
s32 sceCdSearchFile(void *, const char *);
s32 sceCdDiskReady(s32);
s32 SignalSema(s32);
s32 WaitSema(s32);

extern s32 D_00536320;

s32 func_00187B00(void *file, const char *path) {
    char name[0x80];
    s32 found;

    WaitSema(D_00536320);
    func_001878F0((s32) name, (s32)(path + 7));
    sceCdDiskReady(0);
    found = sceCdSearchFile(file, name);
    SignalSema(D_00536320);
    return found;
}
