#include "common.h"
#include "m2c_macros.h"

s32 path_pack_kind();
void disc_request_clear();
void disc_update();
void strncpy();
extern s32 D_00536318;
extern s32 D_0053631C;
extern M2C_UNK D_00536A20[];

void *disc_queue_add_read(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_a1;
    s32 temp_a1_2;
    void *temp_s0;

    temp_a1 = (void *)D_00536318 + 1;
    temp_a1_2 = temp_a1 - (((s32) ((temp_a1 < 0) ? ((void *)D_00536318 + 0x10) : temp_a1) >> 4) * 0x10);
    temp_s0 = (void *)D_00536A20 + (D_00536318 * 0x120);
    D_00536318 = temp_a1_2;
    if (temp_a1_2 == D_0053631C) {
        do {
            disc_update();
        } while (D_00536318 == D_0053631C);
    }
    disc_request_clear(temp_s0);
    M2C_FIELD(temp_s0, s32 *, 0) = 2;
    strncpy(temp_s0 + 4, arg0, 0x100);
    M2C_FIELD(temp_s0, s32 *, 0x104) = arg1;
    M2C_FIELD(temp_s0, s32 *, 0x108) = arg2;
    M2C_FIELD(temp_s0, s32 *, 0x10C) = arg3;
    M2C_FIELD(temp_s0, s32 *, 0x118) = arg4;
    M2C_FIELD(temp_s0, s32 *, 0x11C) = arg5;
    M2C_FIELD(temp_s0, s32 *, 0x110) = path_pack_kind(arg0);
    return temp_s0;
}
