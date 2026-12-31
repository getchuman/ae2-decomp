#include "common.h"
#include "settings/rocket.h"

void rocket_settings_read(RocketConfig *self, RocketConfig *base) {
    SETTING_NAME(name, "default");
    SETTING(model, , 0);
    SETTING(anim, , 0);
    SETTING_FLOAT(scale, 1.0f);
    SETTING_FLOAT(shadow_rad, 0.0f);
    SETTING_INT(life_min, 0);
    SETTING_INT(life_max, 0);
    SETTING_FLOAT(damage, 0.0f);
    SETTING(damage_attr, , 0);
    SETTING_FLOAT(col_offs, 0.0f);
    SETTING_FLOAT(col_dmg_rad, 0.0f);
    SETTING_FLOAT(vel_min, 0.0f);
    SETTING_FLOAT(vel_max, 0.0f);
    SETTING_FLOAT(acl, 0.0f);
    SETTING_FLOAT(ini_rand, 0.0f);
    SETTING_FLOAT(guide_vel, 0.0f);
    SETTING_FLOAT(guide_voffs, 0.0f);
    SETTING_FLOAT(guide_close, 0.0f);
    SETTING(eff_launch, , 0);
    SETTING(eff_trail, , 0);
    SETTING(eff_miss, , 0);
    SETTING(eff_hit, , 0);
    SETTING(se_launch, , 0);
    SETTING(se_launch_sub, , 0);
    SETTING(se_miss, , 0);
    SETTING(se_hit, , 0);
}
