#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003A7EE0[];

void vu1_set_projection(s32 arg0) {
    M2C_FIELD((void *)D_003A7EE0, s128 *, 0) = (s128) M2C_FIELD(arg0, s128 *, 0);
    M2C_FIELD((void *)D_003A7EE0, s128 *, 0x10) = (s128) M2C_FIELD(arg0, s128 *, 0x10);
    M2C_FIELD((void *)D_003A7EE0, s128 *, 0x20) = (s128) M2C_FIELD(arg0, s128 *, 0x20);
    M2C_FIELD((void *)D_003A7EE0, s128 *, 0x30) = (s128) M2C_FIELD(arg0, s128 *, 0x30);
    M2C_FIELD((void *)D_003A7EE0, s128 *, 0x40) = (s128) M2C_FIELD(arg0, s128 *, 0x40);
    M2C_FIELD((void *)D_003A7EE0, s128 *, 0x50) = (s128) M2C_FIELD(arg0, s128 *, 0x50);
}
