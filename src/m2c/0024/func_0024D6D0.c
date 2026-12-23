#include "common.h"

void func_0024D4A8(void);
s32 func_0024D4B0(s32, s32);
extern s8 D_003E0F04[];

s32 func_0024D6D0(s32 arg0, s32 arg1) {
    func_0024D4A8();
    return (s32) *(D_003E0F04 + func_0024D4B0(arg0, arg1));
}
