#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 disc_path();
M2C_UNK window_exists();
s32 win_memory_checked();
M2C_UNK sprintf();
s32 sceOpen();
M2C_UNK sceClose();
M2C_UNK sceWrite();
extern M2C_UNK D_0051AE40[];
extern M2C_UNK D_0051B9F0[];
extern M2C_UNK D_0051C478[];
extern M2C_UNK D_0051C490[];
extern M2C_UNK D_005356C8[];

void CRope_ReqSave2File(s32 arg0) {
    u8 sp[0x100];
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s0 = arg0 + 0xA0;
    window_exists(temp_s0);
    temp_s1 = win_memory_checked(temp_s0, (void *)D_0051B9F0, EUROPE(BY_VERSION(0x2B78, 0x2ABE), 0x2B76), (void *)D_0051C478);
    sprintf(sp, (void *)D_0051C490);
    sprintf((sp + 0x80), (void *)D_005356C8, (void *)D_0051AE40, sp);
    temp_v0 = sceOpen(disc_path((sp + 0x80)), 0x202);
    sceWrite(temp_v0, temp_s1, 0x476B0);
    sceClose(temp_v0);
}
