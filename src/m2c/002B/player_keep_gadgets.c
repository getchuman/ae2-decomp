#include "common.h"
#include "m2c_macros.h"

void player_keep_gadgets(s32 arg0) {
    M2C_FIELD(arg0, u32 *, 0xb1c) = (s32) M2C_FIELD(arg0, s32 *, 0xafc);
    M2C_FIELD(arg0, u32 *, 0xb20) = (s32) M2C_FIELD(arg0, s32 *, 0xb00);
    M2C_FIELD(arg0, s32 *, 0xb24) = (s32) M2C_FIELD(arg0, u32 *, 0xb04);
    M2C_FIELD(arg0, s32 *, 0xb28) = (s32) M2C_FIELD(arg0, s32 *, 0xb08);
    M2C_FIELD(arg0, s32 *, 0xb30) = (s32) M2C_FIELD(arg0, s32 *, 0xb0c);
    M2C_FIELD(arg0, s32 *, 0xb34) = (s32) M2C_FIELD(arg0, s32 *, 0xb14);
    M2C_FIELD(arg0, s32 *, 0xb2c) = (s32) (M2C_FIELD(arg0, s32 *, 0xb10));
    M2C_FIELD(arg0, s32 *, 0xb38) = (s32) M2C_FIELD(arg0, s32 *, 0xb18);
    return;
}
