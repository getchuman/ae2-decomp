#include "common.h"
s32 func_0010F130(s32);
s32 func_0010F1D8(s32, s32);
s32 func_0010F510(void);
void func_001FEE88(s32, void *);
s32 func_001FEEB8(s32, void *, void *, void *, void *, s32);
extern char D_004E6320[];
typedef struct { s128 unk0; u8 rest[0xF0]; } Work;

void func_0010F570(s32 arg0, s128 arg1) {
    Work work;

    work.unk0 = arg1;
    func_001FEE88(func_001FEEB8(arg0, D_004E6320, &work, func_0010F130, func_0010F1D8, 0), func_0010F510);
}
