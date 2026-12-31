#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "settings/boss_prizes.h"

s32 boss_settings_open(s128);
void boss_settings_close(s32);

void boss_prizes_read(BossPrizes *arg0, s128 arg1) {
    s32 temp_s1;

    temp_s1 = boss_settings_open(arg1);
    arg0->life5 = low_word(setting_value(NAME("life5")));
    arg0->life4 = low_word(setting_value(NAME("life4")));
    arg0->life3 = low_word(setting_value(NAME("life3")));
    arg0->life2 = low_word(setting_value(NAME("life2")));
    arg0->life1 = low_word(setting_value(NAME("life1")));
    arg0->oneup5 = low_word(setting_value(NAME("oneup5")));
    arg0->oneup4 = low_word(setting_value(NAME("oneup4")));
    arg0->oneup3 = low_word(setting_value(NAME("oneup3")));
    arg0->oneup2 = low_word(setting_value(NAME("oneup2")));
    arg0->oneup1 = low_word(setting_value(NAME("oneup1")));
    boss_settings_close(temp_s1);
}
