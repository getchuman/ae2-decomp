#include "common.h"
#include "m2c_macros.h"

s32 save_write_bytes(s32, s32, s32, s32, s32);
s32 save_write_flags(s32, s32, s32, s32, s32);
s32 save_write_ints(s32, s32, s32, s32, s32);
s32 save_write_end(s32);
extern M2C_UNK D_004E75A8[];
extern M2C_UNK D_005341A0[];
extern M2C_UNK D_005341B0[];
extern M2C_UNK D_005341C0[];
extern M2C_UNK D_005341C8[];
extern M2C_UNK D_00534200[];
extern M2C_UNK D_00534220[];
extern M2C_UNK D_00534230[];
extern M2C_UNK D_00534238[];
extern M2C_UNK D_00534240[];

s32 save_write_scores(s32 arg0, s32 arg1) {
    return save_write_end(save_write_flags(save_write_bytes(save_write_ints(save_write_bytes(save_write_ints(arg0, (s32) (void *)D_00534230, (s32) (void *)D_005341B0, arg1, 1), (s32) (void *)D_004E75A8, (s32) (void *)D_005341C0, arg1 + 4, 0x48), (s32) (void *)D_00534238, (s32) (void *)D_00534220, arg1 + 0x4C, 0x48), (s32) (void *)D_00534240, (s32) (void *)D_005341C8, arg1 + 0x16C, 1), (s32) (void *)D_005341A0, (s32) (void *)D_00534200, arg1 + 0x16D, 1));
}
