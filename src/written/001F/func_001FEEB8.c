#include "common.h"
#include "m2c_macros.h"

extern void *D_005365C4;

typedef struct { u64 words[32]; } Params;

s32 func_001FEEB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_a2;
    void *temp_a6;

    var_a2 = arg2;
    temp_a6 = D_005365C4;
    D_005365C4 = M2C_MEMBER(temp_a6, void **, 0x138);
    M2C_MEMBER(temp_a6, s32 *, 0x100) = (s32) M2C_MEMBER(arg0, s32 *, 0x100);
    M2C_MEMBER(temp_a6, s32 *, 0x108) = arg1;
    M2C_MEMBER(temp_a6, s32 *, 0x10C) = arg3;
    M2C_MEMBER(temp_a6, s32 *, 0x110) = arg4;
    M2C_MEMBER(temp_a6, s32 *, 0x114) = arg5;
    M2C_MEMBER(temp_a6, s32 *, 0x138) = 0;
    M2C_MEMBER(temp_a6, s32 *, 0x104) = 0;
    M2C_MEMBER(temp_a6, s32 *, 0x118) = 0;
    M2C_MEMBER(temp_a6, s32 *, 0x11C) = 0;
    M2C_MEMBER(temp_a6, s32 *, 0x120) = 0;
    M2C_MEMBER(temp_a6, s32 *, 0x124) = 0;
    M2C_MEMBER(temp_a6, s32 *, 0x128) = 0;
    M2C_MEMBER(temp_a6, s32 *, 0x12C) = 0;
    M2C_MEMBER(temp_a6, s32 *, 0x130) = 0;
    M2C_MEMBER(temp_a6, s32 *, 0x134) = 0;
    if (var_a2 != 0) {
        *(Params *)temp_a6 = *(Params *)var_a2;
    }
    M2C_MEMBER(arg0, void **, 0x104) = temp_a6;
    return (s32) temp_a6;
}
