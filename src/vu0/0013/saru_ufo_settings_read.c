#include "common.h"
#include "settings/saru_ufo.h"

void saru_ufo_settings_read(SaruUfoConfig *self, SaruUfoConfig *base) {
    SETTING_NAME(name, "default");
    SETTING_FLOAT(fly_speed, 1.0f);
    SETTING_FLOAT(tractor_speed, 0.8f);
    SETTING_INT(tractor_time, 0xF0);
    SETTING_INT(laser_charge, 0xB4);
    SETTING_FLOAT(laser_move, 1.0f);
    SETTING_FLOAT(missile_start, 4.0f);
    SETTING_FLOAT(missile_end, 180.0f);
    SETTING_FLOAT(missile_rate, 80.0f);
    SETTING_FLOAT(tractor_start, 0.0f);
    SETTING_FLOAT(tractor_end, 80.0f);
    SETTING_FLOAT(tractor_rate, 80.0f);
    SETTING_FLOAT(tractor_wait, 120.0f);
    SETTING_FLOAT(laser_start, 40.0f);
    SETTING_FLOAT(laser_end, 180.0f);
    SETTING_FLOAT(laser_rate, 80.0f);
    SETTING_INT(muteki_time, 0x78);
}
