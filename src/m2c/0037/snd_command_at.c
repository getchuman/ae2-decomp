#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00612040[];

s32 snd_command_at(s32 arg0, s32 arg1) {
    return (s32) ((void *)D_00612040 + (((arg0 << 8) + arg1) * 0x10));
}
