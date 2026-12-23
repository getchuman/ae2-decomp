#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00270608(s32, M2C_UNK, f32);
extern s32 D_005366E4;
extern s32 D_005366EC;
extern s32 D_005366F0;
extern s32 D_005366F4;

void func_002D7C60(s32 arg0, void *arg1) {
    if ((M2C_FIELD(arg1, s32 *, 0x2CC) & 0x8000) && (D_005366E4 == 0) && (M2C_FIELD(arg1, s32 *, 0x3E4) == D_005366EC)) {
        func_00270608(D_005366F4, 0, M2C_FIELD(arg1, f32 *, 0x3C0));
        D_005366F0 = D_005366EC;
        D_005366EC = -3;
    }
}
