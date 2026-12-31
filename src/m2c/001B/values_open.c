#include "common.h"
#include "m2c_macros.h"

void func_001343C0(s32, s32);
s32 heap_alloc(s32, s32, s32);
s32 lua_open(s32);
extern M2C_UNK D_005348A0[];
extern s32 D_00536448;

s32 values_open(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = heap_alloc(4, (s32) (void *)D_005348A0, D_00536448);
    temp_v0 = lua_open(0x80);
    *(s32 *)temp_s0 = temp_v0;
    func_001343C0(temp_v0, arg0);
    return temp_s0;
}
