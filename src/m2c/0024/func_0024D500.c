#include "common.h"

void func_0024D4A8(void);
s32 func_0024D4B0(s32, s32);
extern s32 D_003E0E04[];

void func_0024D500(s32 arg0, s32 arg1, s32 arg2) {
    func_0024D4A8();
    if (arg2 > 0x57E3E) {
        arg2 = 0x57E3F;
    }
    D_003E0E04[func_0024D4B0(arg0, arg1)] = arg2;
}
