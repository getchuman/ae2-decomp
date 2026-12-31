#include "common.h"
#include "m2c_macros.h"
s32 save_write_bytes(s32, s32, s32, s32, s32);
s32 save_write_ints(s32, s32, s32, s32, s32);
s32 save_write_floats(s32, s32, s32, s32, s32);
s32 save_write_end(s32);

extern M2C_UNK D_004E7400[];
extern M2C_UNK D_004E7410[];
extern M2C_UNK D_004E7420[];
extern M2C_UNK D_004E7430[];
extern M2C_UNK D_004E7440[];
extern M2C_UNK D_004E7450[];
extern M2C_UNK D_004E7460[];
extern M2C_UNK D_004E7470[];
extern M2C_UNK D_004E7488[];
extern M2C_UNK D_004E7498[];
extern M2C_UNK D_004E74B0[];
extern M2C_UNK D_004E74C0[];
extern M2C_UNK D_004E74D0[];
extern M2C_UNK D_004E74E0[];
extern M2C_UNK D_004E74F0[];
extern M2C_UNK D_004E7508[];
extern M2C_UNK D_005341A8[];
extern M2C_UNK D_005341B0[];
extern M2C_UNK D_005341B8[];
extern M2C_UNK D_005341C0[];
extern M2C_UNK D_005341C8[];
extern M2C_UNK D_005341D0[];

s32 save_write_progress(s32 arg0, s32 arg1) {
    return save_write_end(save_write_bytes(save_write_bytes(save_write_bytes(save_write_bytes(save_write_bytes(save_write_floats(save_write_ints(save_write_ints(save_write_ints(save_write_ints(save_write_ints(save_write_ints(save_write_ints(save_write_ints(save_write_ints(save_write_ints(save_write_ints(save_write_ints(arg0, (s32)D_005341A8, (s32)D_005341B0, arg1, 1), (s32)D_004E7400, (s32)D_005341B0, arg1 + 4, 1), (s32)D_004E7410, (s32)D_005341B0, arg1 + 8, 1), (s32)D_004E7420, (s32)D_005341B0, arg1 + 0xC, 1), (s32)D_004E7430, (s32)D_005341B0, arg1 + 0x10, 1), (s32)D_004E7440, (s32)D_005341B0, arg1 + 0x14, 1), (s32)D_004E7450, (s32)D_005341B0, arg1 + 0x18, 1), (s32)D_004E7460, (s32)D_005341B0, arg1 + 0x1C, 1), (s32)D_004E7470, (s32)D_005341B0, arg1 + 0x20, 1), (s32)D_004E7488, (s32)D_005341B0, arg1 + 0x24, 1), (s32)D_004E7498, (s32)D_005341B0, arg1 + 0x28, 1), (s32)D_004E74B0, (s32)D_005341B0, arg1 + 0x2C, 1), (s32)D_004E74C0, (s32)D_005341B8, arg1 + 0x30, 1), (s32)D_004E74D0, (s32)D_005341C0, arg1 + 0x34, 4), (s32)D_004E74E0, (s32)D_005341C0, arg1 + 0x38, 3), (s32)D_004E74F0, (s32)D_005341C0, arg1 + 0x3B, 3), (s32)D_004E7508, (s32)D_005341C8, arg1 + 0x3E, 1), (s32)D_005341D0, (s32)D_005341C8, arg1 + 0x3F, 1));
}
