#include "common.h"
#include "m2c_macros.h"

s32 disc_path(s32);
s32 sprintf(s32, s32, ...);
s32 sceOpen(s32, s32, ...);
s32 sceClose(s32);
s32 sceWrite(s32, s32, s32);
extern M2C_UNK D_00485680[];
extern M2C_UNK D_005188E0[];
extern void *D_005354D4;

void func_00232B10(s32 arg0) {
    u8 sp[0x100];
    s32 temp_v0;

    sprintf((s32) sp, (s32) (void *)D_005188E0, (void *)D_00485680, arg0 + 0x2182);
    temp_v0 = sceOpen(disc_path((s32) sp), 0x202);
    sceWrite(temp_v0, arg0 + 0x100, 0x2080);
    sceClose(temp_v0);
    M2C_FIELD(D_005354D4, s16 *, 0x2180) = 0;
}
