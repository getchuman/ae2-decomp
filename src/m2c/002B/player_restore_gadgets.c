#include "common.h"
#include "m2c_macros.h"

void player_restore_gadgets(s32 arg0) {
    M2C_FIELD(arg0, u32 *, 0xAFC) = (s32) M2C_FIELD(arg0, s32 *, 0xB1C);
    M2C_FIELD(arg0, u32 *, 0xB00) = (s32) M2C_FIELD(arg0, s32 *, 0xB20);
    M2C_FIELD(arg0, s32 *, 0xB04) = (s32) M2C_FIELD(arg0, u32 *, 0xB24);
    M2C_FIELD(arg0, s32 *, 0xB08) = (s32) M2C_FIELD(arg0, s32 *, 0xB28);
    M2C_FIELD(arg0, s32 *, 0xB0C) = (s32) M2C_FIELD(arg0, s32 *, 0xB30);
    M2C_FIELD(arg0, s32 *, 0xB14) = (s32) M2C_FIELD(arg0, s32 *, 0xB34);
    M2C_FIELD(arg0, s32 *, 0xB10) = (s32) (M2C_FIELD(arg0, s32 *, 0xB2C));
    M2C_FIELD(arg0, s32 *, 0xB18) = (s32) M2C_FIELD(arg0, s32 *, 0xB38);
    return;
}
