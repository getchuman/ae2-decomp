#include "common.h"
#include "settings/saru_gai.h"

void saru_gai_settings_read(SaruGaiConfig *self, SaruGaiConfig *base) {
    SETTING_NAME(name, "default");
    SETTING_FLOAT(scale, 1.0f);
    SETTING_FLOAT(rotmot_spd, 1.0f);
    SETTING_FLOAT(ratk_dist, 150.0f);
    SETTING_FLOAT(ratk_ratio, 0.5f);
    SETTING_FLOAT(atk_dist, 80.0f);
    SETTING_FLOAT(atk_ratio, 0.5f);
    SETTING_FLOAT(nage_dist, 180.0f);
    SETTING_FLOAT(nage_ratio, 0.5f);
    SETTING_FLOAT(wlk_speed, 0.3f);
    SETTING_FLOAT(run_speed, 0.3f);
    SETTING_FLOAT(rot_move_dist, 80.0f);
    SETTING_FLOAT(rot_move_spd, 0.3f);
    SETTING_FLOAT(head_rot_ratio, 0.02f);
    SETTING_FLOAT(head_rot_spd, 2.5f);
    SETTING_INT(muteki_time, 0x78);
}
