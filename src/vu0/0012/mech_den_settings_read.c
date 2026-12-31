#include "common.h"
#include "settings/mech_den.h"

void mech_den_settings_read(MechDenConfig *self, MechDenConfig *base) {
    SETTING_NAME(name, "default");
    SETTING_FLOAT(radius, 0.0f);
    SETTING_FLOAT(scale, 0.0f);
    SETTING_FLOAT(shadow_rad, 0.0f);
    SETTING_FLOAT(shadow_rad2, 0.0f);
    SETTING_FLOAT(und_width, 0.0f);
    SETTING_INT(und_cycle, 0);
    SETTING_FLOAT(roll_width, 0.0f);
    SETTING_INT(roll_cycle, 0);
    SETTING_INT(life, 0);
    SETTING_INT(item, 0);
    SETTING_FLOAT(col_arm, 0.0f);
    SETTING_FLOAT(col_chain, 0.0f);
    SETTING_FLOAT(dmg_arm, 0.0f);
    SETTING_FLOAT(dmg_chain, 0.0f);
    SETTING_FLOAT(alert_range, 0.0f);
    SETTING_INT(alert_sust, 0);
    SETTING_INT(accel_len, 0);
    SETTING_INT(arm_len, 0);
    SETTING_FLOAT(move_vel, 0.0f);
    SETTING_INT(yaw_cycle, 0);
    SETTING_FLOAT(arm_short, 0.0f);
    SETTING_FLOAT(arm_long, 0.0f);
}
