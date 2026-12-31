#include "common.h"
#include "settings/minion.h"

void minion_settings_read(MinionConfig *self, MinionConfig *base) {
    SETTING_NAME(name, "default");
    SETTING(sequence, , 0);
    SETTING(attribute, , 0);
    SETTING_INT(life, 0);
    SETTING_INT(item, 0);
    SETTING(model, , 0);
    SETTING_FLOAT(radius, 0.0f);
    SETTING_FLOAT(scale, 0.0f);
    SETTING_FLOAT(shadow_rad, 0.0f);
    SETTING(magnet_model, , 0);
    SETTING(magnet_alt, , 0);
    SETTING_FLOAT(und_width, 0.0f);
    SETTING_INT(und_cycle, 0);
    SETTING_FLOAT(roll_width, 0.0f);
    SETTING_INT(roll_cycle, 0);
    SETTING(idle_anim, , 0);
    SETTING(damage_anim, , 0);
    SETTING(damage_se, , 0);
    SETTING_FLOAT(alert_range, 0.0f);
    SETTING(alert_anim, , 0);
    SETTING(walk_anim, , 0);
    SETTING_FLOAT(walk_stride, 0.0f);
    SETTING_FLOAT(walk_acl, 0.0f);
    SETTING_FLOAT(walk_vel, 0.0f);
    SETTING_FLOAT(walk_yaw_vel, 0.0f);
    SETTING_FLOAT(walk_yaw_acl, 0.0f);
    SETTING(run_anim, , 0);
    SETTING_FLOAT(run_acl, 0.0f);
    SETTING_FLOAT(run_vel, 0.0f);
    SETTING_FLOAT(run_yaw_vel, 0.0f);
    SETTING_FLOAT(run_yaw_acl, 0.0f);
    SETTING_FLOAT(attack_range, 0.0f);
    SETTING_FLOAT(escape_range, 0.0f);
    SETTING(attack_method, , 0);
    SETTING(attack_class, , 0);
    SETTING_INT(attack_iter, 0);
    SETTING_FLOAT(attack_offs, 0.0f);
    SETTING_FLOAT(attack_yaw, 0.0f);
    SETTING_FLOAT(attack_vel, 0.0f);
    SETTING(attack_pre, , 0);
    SETTING(attack_loop, , 0);
    SETTING(attack_post, , 0);
}
