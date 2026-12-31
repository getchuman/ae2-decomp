#include "common.h"
#include "m2c_macros.h"

s32 save_write_ints(s32, s32, s32, s32, s32);
s32 save_write_end(s32);
extern M2C_UNK D_004E7598[];
extern M2C_UNK D_00534220[];

s32 save_write_edit_pos(s32 arg0, s32 arg1) {
    return save_write_end(save_write_ints(arg0, (s32) (void *)D_004E7598, (s32) (void *)D_00534220, arg1, 5));
}
