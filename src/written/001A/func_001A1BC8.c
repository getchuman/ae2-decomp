#include "common.h"

void sceSifInitRpc(u32);
s32 sceCdInit(s32);
s32 sceSifRebootIop(const char *);
s32 func_003A4A60(void);
void sceSifLoadFileReset(void);
s32 sceFsReset(void);
void func_001876A0(s32);
s32 sceCdMmode(s32);
char *func_001A2128(const char *);
s32 sceSifLoadModule(const char *, s32, const char *);
s32 sceSifInitIopHeap(void);
void func_001A1CD8(void);
void func_001A1DC8(const char *, ...);
s32 func_001A1E38(void);
s32 func_001A1EB0(void);
extern const char *D_003DE190[];
extern const char D_004FA658[], D_004FA670[], D_004FA688[], D_004FA698[];

void func_001A1BC8(void) {
    const char *image;
    s32 i;

    sceSifInitRpc(0);
    sceCdInit(0);
    image = func_001A2128(D_004FA658);
    while (sceSifRebootIop(image) == 0) {
    }
    while (func_003A4A60() == 0) {
    }
    sceSifInitRpc(0);
    sceSifLoadFileReset();
    sceFsReset();
    func_001876A0(0);
    sceCdMmode(2);
    for (i = 0; D_003DE190[i] != 0; i++) {
        sceSifLoadModule(func_001A2128(D_003DE190[i]), 0, 0);
    }
    sceSifInitIopHeap();
    func_001A1CD8();
    func_001A1DC8(D_004FA670);
    func_001A1DC8(D_004FA688, func_001A1E38());
    func_001A1DC8(D_004FA698, func_001A1EB0());
}
