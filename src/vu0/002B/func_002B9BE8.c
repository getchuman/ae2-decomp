#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001C4A90(s32, s32, s32);
void func_001C4CE8(s32, s128, s128);
void func_0029A098(s32, s128, f32);
void func_0029BC90(s32, s32, s32, f32);
s32 func_002C3C30(void);
void func_002C3F00(s32);
extern s32 D_003E0238[];
extern M2C_UNK D_004D5320[];
extern M2C_UNK D_0051F8D8[];

void func_002B9BE8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    if ((M2C_FIELD(arg0, s32 *, 0x510) != 0x7F) || !(M2C_FIELD(arg0, f32 *, 0x524) < 24.0f)) {
        func_002C3F00(3);
        temp_v0 = func_001C4A90(6, 3, (s32) (void *)D_0051F8D8);
        M2C_FIELD(arg0, s32 *, 0xC0C) = temp_v0;
        func_001C4CE8(temp_v0, vec_words(0x1E, 0xAA, 0x6E, 0x8C), vec_words(0x1E, 0x50, 0xA0, 0x5A));
        func_002C3C30();
        if (arg1 == 0) {
            func_0029BC90(arg0, 0x86, arg2, 1.0f);
        } else {
            func_0029BC90(arg0, 0x88, arg2, 1.0f);
        }
        M2C_FIELD(arg0, s128 *, 0xBE0) = vec_normalize(M2C_FIELD((void *)D_004D5320, s128 *, 0));
        M2C_FIELD(arg0, s32 *, 0xC38) = 6;
        M2C_FIELD(arg0, s32 *, 0xC3C) = 8;
        M2C_FIELD(arg0, s32 *, 0xC44) = arg1;
        func_0029A098(arg0, vec_with_length(M2C_FIELD(arg0, s128 *, 0x8E0), 0.49999998f), 0.8f);
        M2C_FIELD(arg0, s8 *, 0x10C0) = 1;
        M2C_FIELD(arg0, s32 *, 0xC40) = (s32) D_003E0238[0];
    }
}
