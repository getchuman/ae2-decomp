#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 dvt_send_read_value(s128, s128, s128);
s32 func_00223EF0(s32);
void common_sprite_send_set_pos(s32, s128);
void func_0023B238(s32, s32);
s128 func_0026B370(void *);
void snprintf(s32, s32, s32, s32, ...);

extern M2C_UNK D_00519808[];
extern M2C_UNK D_00519820[];
#ifdef VERSION_SCPS_15025
extern f32 D_JP_00469630[];
#endif

void func_0023C3C0(s32 arg0) {
#ifndef VERSION_SCPS_15025
    char text[16] __attribute__((aligned(16)));
#endif
    Handle digit;
    s128 temp_s0;
    s128 temp_s1;
    s128 temp_s2;
    s128 temp_v0;
    s128 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;

    M2C_FIELD(arg0, s32 *, 0xB5C) = (s32) M2C_FIELD(arg0, s32 *, 0xB50);
#ifdef VERSION_SCPS_15025
    temp_v1 = M2C_FIELD(arg0, s32 *, 0xB50) + func_00223EF0(0);
    if (temp_v1 < 0) {
        temp_v1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xB50) = temp_v1;
    var_a0 = temp_v1;
#else
    temp_v1 = M2C_FIELD(arg0, s32 *, 0xB50) + func_00223EF0(0);
    M2C_FIELD(arg0, s32 *, 0xB50) = temp_v1;
    if (temp_v1 > 0) {
        goto block_2;
    }
    M2C_FIELD(arg0, s32 *, 0xB50) = 1;
block_2:
    var_a0 = M2C_FIELD(arg0, s32 *, 0xB50);
#endif
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0xB54) - 1;
    if (temp_v1_2 >= var_a0) {
        goto block_4;
    }
    M2C_FIELD(arg0, s32 *, 0xB50) = temp_v1_2;
    var_a0 = temp_v1_2;
block_4:
    if (M2C_FIELD(arg0, s32 *, 0xB5C) != var_a0 || M2C_FIELD(arg0, s32 *, 0xC) == 1) {
        M2C_FIELD(arg0, s16 *, 0xB58) = 1;
        func_0023B238(arg0, 0);
        var_a0 = M2C_FIELD(arg0, s32 *, 0xB50);
    } else {
        M2C_FIELD(arg0, s16 *, 0xB58) = 0;
    }

    if (var_a0 == 0) {
        copy_handle(&digit, arg0 + 0x840);
    } else if (var_a0 == 1) {
        copy_handle(&digit, arg0 + 0x850);
    } else if (var_a0 == 2) {
        copy_handle(&digit, arg0 + 0x860);
    } else if (var_a0 == 3) {
        copy_handle(&digit, arg0 + 0x870);
    } else if (var_a0 == 4) {
        copy_handle(&digit, arg0 + 0x880);
    } else if (var_a0 == 5) {
        copy_handle(&digit, arg0 + 0x890);
    } else if (var_a0 == 6) {
        copy_handle(&digit, arg0 + 0x8A0);
    } else if (var_a0 == 7) {
        copy_handle(&digit, arg0 + 0x8B0);
    } else if (var_a0 == 8) {
        copy_handle(&digit, arg0 + 0x8C0);
    } else if (var_a0 == 9) {
        copy_handle(&digit, arg0 + 0x8D0);
    } else {
        copy_handle(&digit, arg0 + 0x840);
    }
    temp_s2 = func_0026B370(&digit);
#ifdef VERSION_SCPS_15025
    common_sprite_send_set_pos(arg0 + 0xB40, vec_add(temp_s2, vec_set(D_JP_00469630[M2C_FIELD(arg0, s32 *, 0xB50)] * 0x1.199998p+0f, 0x1.999998p-5f, 0.0f, 0.0f)));
#else
    temp_s1 = vec_unit_w();
    temp_s0 = M2C_FIELD((void *)D_00519820, s128 *, 0);
    M2C_FIELD(text, s128 *, 0) = (s128) 0;
    snprintf((s32) text, 0x10, (s32) (void *)D_00519808, M2C_FIELD(arg0, s32 *, 0xB50));
    temp_v0 = dvt_send_read_value(temp_s0, M2C_FIELD(text, s128 *, 0), temp_s1);
    temp_v0_2 = vec_with_z(temp_v0, 0);
    common_sprite_send_set_pos(arg0 + 0xB40, vec_add(temp_s2, vec_with_w(temp_v0_2, 0)));
#endif
    return;
}
