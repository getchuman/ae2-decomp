#include "common.h"
#include "m2c_macros.h"
#include "setting_entries.h"

s32 pack_file_data(s128, s128);
extern s128 D_0051C8A0[];
extern s128 D_0051C8B0[];

void func_002648D0(void *arg0) {
    s32 temp_v0;

    temp_v0 = settings_open(pack_file_data(D_0051C8A0[0], D_0051C8B0[0]));
    settings_select(temp_v0, NAME("name"), NAME("staff_roll"));
    settings_next();
    M2C_FIELD(arg0, s128 *, 0x34B0) = setting_value(NAME("usr_name"));
    M2C_FIELD(arg0, s128 *, 0x34C0) = setting_value(NAME("center"));
    M2C_FIELD(arg0, s128 *, 0x34E0) = setting_value(NAME("pos_left"));
    M2C_FIELD(arg0, s128 *, 0x34D0) = setting_value(NAME("pos_right"));
    M2C_FIELD(arg0, s128 *, 0x34F0) = setting_value(NAME("camera_eye"));
    M2C_FIELD(arg0, s128 *, 0x3500) = setting_value(NAME("camera_dst"));
    M2C_FIELD(arg0, s128 *, 0x3530) = setting_value(NAME("staff2staff"));
    M2C_FIELD(arg0, s128 *, 0x3540) = setting_value(NAME("obj_scale"));
    M2C_FIELD(arg0, s128 *, 0x3550) = setting_value(NAME("v_scroll"));
    M2C_FIELD(arg0, s128 *, 0x3510) = setting_value(NAME("camera_eye2"));
    M2C_FIELD(arg0, s128 *, 0x3520) = setting_value(NAME("camera_dst2"));
    settings_deselect();
    settings_close(temp_v0);
}
