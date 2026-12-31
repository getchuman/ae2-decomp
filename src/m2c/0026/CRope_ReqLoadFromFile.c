#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 pack_file_data();
s32 pack_file_size(s128, s128);
M2C_UNK window_exists();
s32 win_memory_checked();
M2C_UNK memcpy();
extern M2C_UNK D_0051B9F0[];
extern M2C_UNK D_0051C4A0[];
extern s128 D_0051C4C0[];
extern s128 D_0051C4D0[];
extern s128 D_0051C4E0[];
extern s128 D_0051C4F0[];

void CRope_ReqLoadFromFile(s32 arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;

    temp_s0 = arg0 + 0xA0;
    window_exists(temp_s0);
    temp_s1 = win_memory_checked(temp_s0, D_0051B9F0, EUROPE(BY_VERSION(0x2B91, 0x2AD7), 0x2B8F), D_0051C4A0);
    temp_s0_2 = pack_file_data(D_0051C4C0[0], D_0051C4D0[0]);
    memcpy(temp_s1, temp_s0_2, pack_file_size(D_0051C4E0[0], D_0051C4F0[0]));
}
