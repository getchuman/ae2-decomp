#include "common.h"
#include "m2c_macros.h"

s128 name_from_text(s32);
s32 sprintf(s32, s32, ...);
extern M2C_UNK D_00534248[];

s128 name_from_hex(s32 arg0) {
    u8 sp[0x10];
    sprintf((s32) sp, (s32) (void *)D_00534248, arg0);
    return name_from_text((s32) sp);
}
