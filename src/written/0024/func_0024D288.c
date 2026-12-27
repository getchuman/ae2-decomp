#include "common.h"

s32 func_001B7A08(s32, s32, s32);
s64 func_00223290(void);

extern s32 D_0048D218[4];
extern s32 D_0048D228[];
typedef struct { u8 p0[0x36280]; s32 f36280; u8 p1[0x6F14]; s32 f3D198; } T0048E300;
extern T0048E300 D_0048E300;

void func_0024D288(s32 kind) {
    if (D_0048E300.f36280 != 1) {
        return;
    }
    if (D_0048E300.f3D198 == D_0048E300.f36280) {
        return;
    }
    switch (kind) {
    case 0:
        func_001B7A08(0x3B73, 0xFFF, 0xFFF);
        break;
    case 1:
    case 2:
    case 3:
        func_001B7A08(D_0048D218[(s32) ((u64) func_00223290() % 4)], 0xFFF, 0xFFF);
        break;
    case 4:
        func_001B7A08(D_0048D228[(s32) ((u64) func_00223290() % 2)], 0xFFF, 0xFFF);
        break;
    }
}
