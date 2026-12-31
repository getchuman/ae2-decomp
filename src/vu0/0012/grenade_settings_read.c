#include "common.h"
#include "settings/grenade.h"

void grenade_settings_read(GrenadeConfig *self, GrenadeConfig *base) {
    SETTING_NAME(name, "default");
    SETTING(model, , 0);
    SETTING(anim, , 0);
    SETTING_FLOAT(shadow_rad, 0.0f);
    SETTING_FLOAT(peak_height, 0.0f);
    SETTING_FLOAT(peak_time, 0.0f);
    SETTING_FLOAT(vel_decay, 0.0f);
    SETTING_INT(life, 0);
    SETTING_FLOAT(damage, 0.0f);
    SETTING(damage_attr, , 0);
    SETTING_FLOAT(col_obs_rad, 0.0f);
    SETTING_FLOAT(col_dmg_rad, 0.0f);
    SETTING_FLOAT(col_exp_rad, 0.0f);
    SETTING(eff_hit, , 0);
    SETTING_FLOAT(eff_hit_scl, 1.0f);
    SETTING(eff_miss, , 0);
    SETTING(eff_fuse, , 0);
    SETTING(se_hit0, , 0);
    SETTING_FLOAT(se_hit0_vol, 0.0f);
    SETTING(se_hit1, , 0);
    SETTING_FLOAT(se_hit1_vol, 0.0f);
    SETTING(se_miss0, , 0);
    SETTING_FLOAT(se_miss0_vol, 0.0f);
    SETTING(se_miss1, , 0);
    SETTING_FLOAT(se_miss1_vol, 0.0f);
    SETTING(se_fuse, , 0);
    SETTING(se_coll, , 0);
}
