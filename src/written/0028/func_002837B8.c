#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_00283648(void *, s32, s128);
void *func_002C3258(s32);

extern M2C_UNK D_004D12C0[];
extern M2C_UNK D_005D8030[];

void func_002837B8(s32 arg0) {
    void *state = func_002C3258(0);
    s32 id = M2C_FIELD(state, s32 *, 0xB14);
    s32 mode;

    if (M2C_FIELD(state, s8 *, 0xB54) == 1) {
        id = M2C_FIELD(state, s32 *, 0xB18);
    }
    if (M2C_FIELD(state, s8 *, 0xA04) || (mode = M2C_FIELD(state, s32 *, 0x510)) == 0xC7 || mode == 0xD3 ||
        (id == 2 && M2C_FIELD(state, s8 *, 0x37A))) {
        id = 12;
    }
    M2C_FIELD(state, s128 *, 0xB80) = M2C_FIELD(D_004D12C0, s128 *, id * 0x60);
    func_00283648((void *)D_005D8030 + id * 0x220, arg0, 0);
}
