#include "common.h"
s32 func_0010D220(s32);
s32 func_0010D290(s32, s32);
s32 func_0010D7B0(void);
void func_001FEE88(s32, void *);
s32 func_001FEEB8(s32, void *, void *, void *, void *, s32);
extern char D_004E61C0[];
typedef struct { s128 unk0; u8 rest[0xF0]; } Work;

void func_0010D830(s32 arg0, s128 arg1) {
    Work work;

    work.unk0 = arg1;
    func_001FEE88(func_001FEEB8(arg0, D_004E61C0, &work, func_0010D220, func_0010D290, 0), func_0010D7B0);
}
