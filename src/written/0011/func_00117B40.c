#include "common.h"
s32 func_001176B8(s32);
s32 func_00117728(s32, s32);
s32 func_001179B8(void);
void func_001FEE88(s32, void *);
s32 func_001FEEB8(s32, void *, void *, void *, void *, s32);
extern char D_004E6AA0[];
typedef struct { s128 unk0; u8 rest[0xF0]; } Work;

void func_00117B40(s32 arg0, s128 arg1) {
    Work work;

    work.unk0 = arg1;
    func_001FEE88(func_001FEEB8(arg0, D_004E6AA0, &work, func_001176B8, func_00117728, 0), func_001179B8);
}
