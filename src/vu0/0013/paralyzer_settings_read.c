#include "common.h"
#include "settings/paralyzer.h"

void paralyzer_settings_read(ParalyzerConfig *self, ParalyzerConfig *base) {
    SETTING_NAME(name, "default");
    SETTING(model, , 0);
    SETTING(anim, , 0);
    SETTING_FLOAT(scale, 1.0f);
    SETTING_FLOAT(col_offs, 0.0f);
    SETTING_FLOAT(damage, 0.0f);
    SETTING_INT(life, 0);
    SETTING_FLOAT(dist, 0.0f);
    SETTING_FLOAT(vel, 0.0f);
    SETTING(eff_trail, , 0);
    SETTING(eff_launch, , 0);
    SETTING(eff_hit, , 0);
    SETTING(se_loop, , 0);
    SETTING(se_launch, , 0);
    SETTING(se_hit, , 0);
}
