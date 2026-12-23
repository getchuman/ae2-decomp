#include "common.h"
s32 func_0011AB40(s32);
s32 func_0011ABB0(s32, s32);
s32 func_0011AFF8(void);
void func_001FEE88(s32, void *);
s32 func_001FEEB8(s32, void *, void *, void *, void *, s32);
extern char D_004E6D60[];
typedef struct { s128 unk0; u8 rest[0xF0]; } Work;

void func_0011B058(s32 arg0, s128 arg1) {
    Work work;

    work.unk0 = arg1;
    func_001FEE88(func_001FEEB8(arg0, D_004E6D60, &work, func_0011AB40, func_0011ABB0, 0), func_0011AFF8);
}
