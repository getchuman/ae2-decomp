#include "common.h"
#include "m2c_macros.h"
s32 save_write_bytes(s32, s32, s32, s32, s32);
s32 save_write_ints(s32, s32, s32, s32, s32);
s32 save_write_end(s32);

extern M2C_UNK D_004E7518[];
extern M2C_UNK D_004E7528[];
extern M2C_UNK D_004E7538[];
extern M2C_UNK D_004E7548[];
extern M2C_UNK D_005341B0[];
extern M2C_UNK D_005341C8[];
extern M2C_UNK D_005341D8[];
extern M2C_UNK D_005341E0[];
extern M2C_UNK D_005341E8[];
extern M2C_UNK D_005341F0[];
extern M2C_UNK D_005341F8[];

s32 save_write_options(s32 arg0, s32 arg1) {
    return save_write_end(save_write_ints(save_write_ints(save_write_ints(save_write_ints(save_write_bytes(save_write_bytes(save_write_bytes(save_write_bytes(save_write_bytes(arg0, (s32)D_005341D8, (s32)D_005341C8, arg1, 1), (s32)D_004E7518, (s32)D_005341C8, arg1 + 1, 1), (s32)D_005341E0, (s32)D_005341C8, arg1 + 2, 1), (s32)D_004E7528, (s32)D_005341C8, arg1 + 3, 1), (s32)D_005341E8, (s32)D_005341C8, arg1 + 4, 1), (s32)D_004E7538, (s32)D_005341B0, arg1 + 8, 1), (s32)D_004E7548, (s32)D_005341B0, arg1 + 0xC, 1), (s32)D_005341F0, (s32)D_005341B0, arg1 + 0x10, 1), (s32)D_005341F8, (s32)D_005341B0, arg1 + 0x14, 1));
}
