#include "common.h"
#include "settings/nusumi.h"

void nusumi_settings_read(NusumiConfig *self, NusumiConfig *base) {
    SETTING_NAME(name, "default");
    SETTING_INT(item, 0);
    SETTING_INT(grab_chip, 0);
    SETTING_INT(drop_chip, 0);
    SETTING_FLOAT(radius, 0.0f);
    SETTING_FLOAT(scale, 0.0f);
    SETTING_FLOAT(shadow_rad, 0.0f);
    SETTING_FLOAT(coll_rad, 0.0f);
    SETTING_FLOAT(touch_rad, 0.0f);
    SETTING_FLOAT(alert_range, 0.0f);
    SETTING_FLOAT(tng_spring, 0.0f);
    SETTING(run_anim, , 0);
    SETTING_FLOAT(run_vel, 0.0f);
    SETTING_FLOAT(run_yaw, 0.0f);
    SETTING_FLOAT(run_fwd, 0.0f);
    SETTING_INT(run_sust, 0);
    SETTING(esc_anim, , 0);
    SETTING_FLOAT(esc_vel, 0.0f);
    SETTING_FLOAT(esc_yaw, 0.0f);
    SETTING_FLOAT(esc_fwd, 0.0f);
    SETTING_INT(esc_len, 0);
}
