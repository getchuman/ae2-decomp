#include "common.h"
#include "settings/saru_cannon.h"

void saru_cannon_settings_read(SaruCannonConfig *self, SaruCannonConfig *base) {
    SETTING_NAME(name, "default");
    SETTING_FLOAT(flame_start, 0.0f);
    SETTING_FLOAT(flame_end, 100.0f);
    SETTING_FLOAT(missile_start, 100.0f);
    SETTING_FLOAT(missile_end, 180.0f);
    SETTING_INT(missile_max, 3);
    SETTING_INT(missile_intv, 0xA);
    SETTING_INT(missile_wait, 0xC8);
    SETTING_INT(cannon_max, 3);
    SETTING_INT(cannon_intv, 0x78);
    SETTING_FLOAT(cannon_start, 150.0f);
    SETTING_FLOAT(cannon_end, 250.0f);
    SETTING_FLOAT(cannon_yp_a, 120.0f);
    SETTING_FLOAT(cannon_yp_b, 0.5f);
    SETTING_FLOAT(cannon_yp_am, 0.0f);
    SETTING_FLOAT(cannon_yp_bm, 0.0f);
    SETTING_FLOAT(cannon_yp_c, 0.0f);
    SETTING_INT(cannon_wait, 0x3C);
    SETTING_FLOAT(rot_limit, 0.03f);
    SETTING_INT(wet_idle, 0xB4);
    SETTING_INT(muteki_time, 0x78);
}
