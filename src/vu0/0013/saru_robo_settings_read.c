#include "common.h"
#include "settings/saru_robo.h"

void saru_robo_settings_read(SaruRoboConfig *self, SaruRoboConfig *base) {
    SETTING_NAME(name, "default");
    SETTING_FLOAT(missile_start, 100.0f);
    SETTING_FLOAT(missile_end, 180.0f);
    SETTING_INT(muteki_time, 0x78);
}
