#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "settings/futsaru_ball.h"
#include "version.h"


void futsaru_ball_read_settings(s32 arg0, FutsaruBallSettings *arg1) {
    s32 temp_v0;

    temp_v0 = settings_open(arg0);
    settings_select(temp_v0, NAME("ID"), NAME("PARAM"));
    settings_next();
    arg1->FC = PER_FRAME(low_float(setting_value(NAME("FC"))));
    arg1->SPMAX = PER_FRAME(low_float(setting_value(NAME("SPMAX"))));
    arg1->GRAV = PER_FRAME(low_float(setting_value(NAME("GRAV"))));
    arg1->COLL_R = low_float(setting_value(NAME("COLL_R")));
    arg1->AIRRESIST = PER_FRAME(low_float(setting_value(NAME("AIRRESIST"))));
    arg1->REPULSIONPER = PER_FRAME(low_float(setting_value(NAME("REPULSIONPER"))));
    arg1->FRICTION = PER_FRAME(low_float(setting_value(NAME("FRICTION"))));
    arg1->FRICTURN = PER_FRAME(low_float(setting_value(NAME("FRICTURN"))));
    arg1->KICKWAIT = low_float(setting_value(NAME("KICKWAIT"))) * (1.0f / PER_FRAME(1.0f));
    settings_deselect();
    settings_close(temp_v0);
}
