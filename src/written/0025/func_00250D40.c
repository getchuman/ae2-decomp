#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0020BE98(s128, s128, s128);
void func_0026B3B8(s32, s128);
void func_0026B408(s32, s128);
void func_0026B578(s32, s128);

extern M2C_UNK D_0048D2C0[];
extern M2C_UNK D_0048D2D0[];
extern M2C_UNK D_0048D2E0[];
extern M2C_UNK D_0051B020[];
extern M2C_UNK D_0051B030[];

void func_00250D40(s32 arg0) {
    VecUnion position;
    s128 result;
    s32 slot;
    s32 nextSlot;
    s32 remaining;

    remaining = 4;
    nextSlot = arg0 + 0x3A840;
    position.v = M2C_MEMBER((void *)D_0048D2C0, s128 *, 0);
    do {
        remaining -= 1;
        func_0026B408(nextSlot, position.v);
        slot = nextSlot;
        nextSlot += 0x40;
        func_0026B578(slot, M2C_MEMBER((void *)D_0048D2D0, s128 *, 0));
        position.f[0] += M2C_MEMBER((void *)D_0048D2C0, f32 *, 8);
    } while (remaining >= 0);
    result = func_0020BE98(M2C_MEMBER((void *)D_0051B020, s128 *, 0), M2C_MEMBER((void *)D_0051B030, s128 *, 0), M2C_MEMBER((void *)D_0048D2E0, s128 *, 0));
    position.v = result;
    func_0026B3B8(arg0 + 0x3A810, position.v);
}
