#include "common.h"
#include "globals/D_0048E300.h"

s32 func_001B7A08(s32, s32, s32);
s64 func_00223290(void);

extern s32 D_0048D218[4];
extern s32 D_0048D228[];

void func_0024D288(s32 kind) {
    if (D_0048E300.unk36280 != 1) {
        return;
    }
    if (D_0048E300.unk3D198 == D_0048E300.unk36280) {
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
