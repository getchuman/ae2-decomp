#include "common.h"
#include "settings/bullet.h"

void bullet_settings_read(BulletConfig *self, BulletConfig *base) {
    SETTING_NAME(name, "default");
    SETTING(model, , 0);
    SETTING(anim, , 0);
    SETTING_FLOAT(scale, 1.0f);
    SETTING_FLOAT(shadow_rad, 0.0f);
    SETTING_INT(life, 0);
    SETTING_FLOAT(damage, 0.0f);
    SETTING(damage_attr, , 0);
    SETTING_INT(thru, 0);
    SETTING_FLOAT(col_offs, 0.0f);
    SETTING_FLOAT(col_dmg_rad, 0.0f);
    SETTING_FLOAT(vel, 0.0f);
    SETTING_FLOAT(grav, 0.0f);
    SETTING_FLOAT(pitch, 0.0f);
    SETTING(eff_launch, , 0);
    SETTING(eff_trail, , 0);
    SETTING(eff_hit, , 0);
    SETTING(eff_mark, , 0);
    SETTING(eff_miss, , 0);
    SETTING(se_launch, , 0);
    SETTING(se_launch_sub, , 0);
    SETTING(se_trail, , 0);
    SETTING(se_hit, , 0);
    SETTING(se_mark, , 0);
}
