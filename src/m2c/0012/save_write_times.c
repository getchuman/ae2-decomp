#include "common.h"
#include "m2c_macros.h"

s32 save_write_floats(s32, s32, s32, s32, s32);
s32 save_write_end(s32);
extern M2C_UNK D_00534208[];
extern M2C_UNK D_00534210[];

void save_write_times(s32 arg0, s32 arg1) {
    save_write_end(save_write_floats(arg0, (s32) (void *)D_00534208, (s32) (void *)D_00534210, arg1, 0x2F));
}
