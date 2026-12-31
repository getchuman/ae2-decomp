#include "common.h"
#include "m2c_macros.h"

s32 save_write_flags(s32, s32, s32, s32, s32);
s32 save_write_ints(s32, s32, s32, s32, s32);
s32 save_write_end(s32);
extern M2C_UNK D_004E73B0[];
extern M2C_UNK D_004E73C0[];
extern M2C_UNK D_004E7578[];
extern M2C_UNK D_005341B0[];
extern M2C_UNK D_00534228[];

s32 save_write_rccar(s32 arg0, s32 arg1) {
    return save_write_end(save_write_flags(save_write_flags(save_write_ints(arg0, (s32) (void *)D_004E7578, (s32) (void *)D_005341B0, arg1, 1), (s32) (void *)D_004E73B0, (s32) (void *)D_00534228, arg1 + 4, 1), (s32) (void *)D_004E73C0, (s32) (void *)D_00534228, arg1 + 5, 1));
}
