#include "common.h"
#include "m2c_macros.h"

void func_0038B168(s32, s32);
extern M2C_UNK D_0052B0D0[];

void func_0038B348(void *arg0, s32 arg1) {
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x1C) + arg1;
    M2C_FIELD(arg0, u16 *, 0x1C) = temp_v0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x24) < (s16) temp_v0) {
        if ((s16) temp_v0 >= 0xFB) {
            func_0038B168(M2C_FIELD(arg0, s32 *, 8), (s32) (void *)D_0052B0D0);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x24) = (u16) M2C_FIELD(arg0, u16 *, 0x1C);
    }
}
