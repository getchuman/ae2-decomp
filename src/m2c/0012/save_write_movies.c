#include "common.h"
#include "m2c_macros.h"

s32 save_write_flags(s32, s32, s32, s32, s32);
s32 save_write_end(s32);
extern M2C_UNK D_00534130[];
extern M2C_UNK D_00534198[];
extern M2C_UNK D_00534200[];

s32 save_write_movies(s32 arg0, s32 arg1) {
    return save_write_end(save_write_flags(save_write_flags(arg0, (s32) (void *)D_00534130, (s32) (void *)D_00534200, arg1, 0x10), (s32) (void *)D_00534198, (s32) (void *)D_00534200, arg1 + 0x10, 0x20));
}
