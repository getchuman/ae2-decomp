#include "common.h"
#include "m2c_macros.h"

M2C_UNK pack_file_data();
s128 name_from_text();
extern M2C_UNK D_005222A0[];

void func_002F9FB8(s32 arg0, s32 arg1) {
    u8 unused[0x100];
    pack_file_data(M2C_FIELD((void *)D_005222A0, s128 *, 0), name_from_text(arg1));
}
