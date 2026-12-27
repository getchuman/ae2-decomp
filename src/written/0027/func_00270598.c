#include "common.h"
#include "m2c_macros.h"

s32 func_0026F8E0(s32);

extern M2C_UNK D_004CBAF0[];
extern M2C_UNK D_004D08F0[];

void func_00270598(s32 arg0) {
    s32 index = func_0026F8E0(arg0);
    void *entry = (void *)D_004CBAF0 + index * 0x270;
    M2C_MEMBER(entry, s32 *, 0x204) = 0;
    M2C_FIELD(entry, s32 *, 0x1F8) = 0;
    M2C_MEMBER((void *)D_004D08F0, u32 *, 0x60) = 0;
    M2C_FIELD(entry, s32 *, 0x240) = 0;
    M2C_FIELD((void *)D_004D08F0, u32 *, 0x64) = 0;
    M2C_MEMBER(entry, u8 *, 0x20C) = 0;
    M2C_MEMBER(entry, u8 *, 0x20D) = 0;
    M2C_MEMBER(entry, u32 *, 0x208) = 0;
    M2C_MEMBER(entry, s8 *, 0x1F1) = M2C_MEMBER(entry, s32 *, 0x1F4) = 0;
}
