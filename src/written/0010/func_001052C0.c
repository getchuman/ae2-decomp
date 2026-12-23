#include "common.h"
s32 func_00104D78(s32);
s32 func_00104E18(s32, s32);
s32 func_001052B8(void);
void func_001FEE88(s32, void *);
s32 func_001FEEB8(s32, void *, void *, void *, void *, s32);
extern char D_00533FF0[];
typedef struct { s128 unk0; u8 rest[0xF0]; } Work;

void func_001052C0(s32 arg0, s128 arg1) {
    Work work;

    work.unk0 = arg1;
    func_001FEE88(func_001FEEB8(arg0, D_00533FF0, &work, func_00104D78, func_00104E18, 0), func_001052B8);
}
