#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00272058(s32, f32, f32, f32);
s32 func_00281290(s128, s128);
void func_00292428(s32);
void func_00292468(s32);
void func_00296B60(s32);

extern M2C_UNK D_0051EA80[];
extern M2C_UNK D_005DF470[];

s128 func_00292280(s32 arg0, s32 arg1, s128 arg2) {
    void *state = D_005DF470;
    switch (arg1) {
    case 4:
        func_00296B60((s32) state);
        break;
    case 7:
        func_00292428((s32) state);
        break;
    case 5:
        func_00292468((s32) state);
        break;
    case 8:
        func_00281290(M2C_FIELD((void *)D_0051EA80, s128 *, 0), M2C_FIELD(state, s128 *, 0x60));
        func_00272058(0xA, 10.0f, 10.0f, 0.0f);
        /* fallthrough */
    case 2:
        M2C_FIELD(state, s32 *, 0x50) = 0;
        M2C_FIELD(state, s32 *, 0x3C) = 0;
        break;
    }
    return 0;
}
