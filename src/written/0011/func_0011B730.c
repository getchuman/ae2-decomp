#include "common.h"
s32 func_0011B0A8(s32);
s32 func_0011B150(s32, s32);
s32 func_0011B6D0(void);
void func_001FEE88(s32, void *);
s32 func_001FEEB8(s32, void *, void *, void *, void *, s32);
extern char D_004E6D90[];
typedef struct { s128 unk0; u8 rest[0xF0]; } Work;

void func_0011B730(s32 arg0, s128 arg1) {
    Work work;

    work.unk0 = arg1;
    func_001FEE88(func_001FEEB8(arg0, D_004E6D90, &work, func_0011B0A8, func_0011B150, 0), func_0011B6D0);
}
