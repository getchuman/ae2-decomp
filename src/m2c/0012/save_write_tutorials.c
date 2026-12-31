#include "common.h"
#include "m2c_macros.h"

s32 save_write_flags(s32, s32, s32, s32, s32);
s32 save_write_end(s32);
extern M2C_UNK D_004E7390[];
extern M2C_UNK D_00534120[];
extern M2C_UNK D_00534128[];
extern M2C_UNK D_00534200[];

s32 save_write_tutorials(s32 arg0, s32 arg1) {
    return save_write_end(save_write_flags(save_write_flags(save_write_flags(arg0, (s32) (void *)D_004E7390, (s32) (void *)D_00534200, arg1, 0x10), (s32) (void *)D_00534120, (s32) (void *)D_00534200, arg1 + 0x10, 0x10), (s32) (void *)D_00534128, (s32) (void *)D_00534200, arg1 + 0x20, 0x80));
}
