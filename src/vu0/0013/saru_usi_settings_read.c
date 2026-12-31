#include "common.h"
#include "settings/saru_usi.h"

void saru_usi_settings_read(SaruUsiConfig *self, SaruUsiConfig *base) {
    SETTING_NAME(name, "default");
    SETTING_FLOAT(run_speed, 1.5f);
    SETTING_FLOAT(run_accel, 0.1f);
    SETTING_FLOAT(run_rot, 0.05f);
    SETTING_FLOAT(dash_speed, 2.4f);
    SETTING_FLOAT(dash_accel, 0.4f);
    SETTING_FLOAT(dash_rot, 0.015f);
    SETTING_FLOAT(run_stpfrct, 0.02f);
    SETTING_FLOAT(dash_stpfrct, 0.01f);
    SETTING_FLOAT(down_frct, 0.08f);
    SETTING_FLOAT(dmg_frct, 0.02f);
    SETTING_FLOAT(dmg_bound, -1.0f);
    SETTING_FLOAT(dash_ip, 0.95f);
    SETTING_FLOAT(fs_dash_dist, 60.0f);
    SETTING_FLOAT(std_run_dist, 100.0f);
    SETTING_INT(run_time, 0x12C);
    SETTING_INT(keri_rot_cnt, 6);
    SETTING_INT(muteki_time, 0x78);
    SETTING_FLOAT(cam_r, 160.0f);
    SETTING_FLOAT(cam_h0, 20.0f);
    SETTING_FLOAT(cam_h1, 100.0f);
}
