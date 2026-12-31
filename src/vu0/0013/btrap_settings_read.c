#include "common.h"
#include "settings/btrap.h"

void btrap_settings_read(BtrapConfig *self, BtrapConfig *base) {
    SETTING_NAME(name, "default");
    SETTING_FLOAT(vel_h_min, 0.0f);
    SETTING_FLOAT(vel_h_max, 0.0f);
    SETTING_INT(vel_h_yaw, 0);
    SETTING_FLOAT(vel_v_min, 0.0f);
    SETTING_FLOAT(vel_v_max, 0.0f);
    SETTING_FLOAT(grav, 0.0f);
    SETTING_INT(life, 0);
    SETTING_FLOAT(dop_dmg, 0.0f);
    SETTING_FLOAT(col_rad, 0.0f);
}
