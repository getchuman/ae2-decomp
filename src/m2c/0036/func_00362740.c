#include "common.h"
#include "m2c_macros.h"

s32 func_00184558(s128, s128);
void *func_00184D20();
void func_001C8260();
void func_00361D88();
extern M2C_UNK D_005281C0[];
extern M2C_UNK D_005281D0[];

void func_00362740(void *arg0) {
    s32 r = (s32) func_00184D20((s32) arg0 + 0x1D0, M2C_FIELD((void *)D_005281C0, s128 *, 0));
    s32 p = (s32) arg0 + 0x7260;
    s128 a;
    if (r != 0) {
        a = M2C_FIELD(r, s128 *, 0x30);
    } else {
        a = M2C_FIELD(arg0, s128 *, 0x140);
    }
    M2C_FIELD(arg0, s32 *, 0xFD4) = 1;
    func_00184558(M2C_FIELD(p, s128 *, 0x20), a);
    func_00361D88(arg0);
    func_001C8260(M2C_FIELD((void *)D_005281D0, s128 *, 0), 0);
}
