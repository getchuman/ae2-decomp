#include "common.h"
#include "m2c_macros.h"

s32 pack_file_find(s128, s128);
s32 sprintf(s32, s32, ...);
extern M2C_UNK D_00534620[];
extern s32 D_00536368;
extern M2C_UNK D_0053B740[];

s32 pack_file_path(s128 arg0, s128 arg1) {
#ifdef VERSION_SCPS_15025
    return pack_file_find(arg0, arg1) + 0x10;
#else
    sprintf((s32) (void *)D_0053B740, (s32) (void *)D_00534620, D_00536368 + 0x10, pack_file_find(arg0, arg1) + 0x10);
    return (s32) (void *)D_0053B740;
#endif
}
