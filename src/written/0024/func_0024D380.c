#include "common.h"

s32 func_001B7A08(s32, s32, s32);
s64 func_00223290(void);

extern s32 D_0048D230[3];
typedef struct { u8 p0[0x36280]; s32 f36280; u8 p1[0x6F14]; s32 f3D198; } T0048E300;
extern T0048E300 D_0048E300;

void func_0024D380(void) {
    if (D_0048E300.f36280 != 1) {
        return;
    }
    if (D_0048E300.f3D198 == D_0048E300.f36280) {
        return;
    }
    func_001B7A08(D_0048D230[(s32) ((u64) func_00223290() % 3)], 0xFFF, 0xFFF);
}
