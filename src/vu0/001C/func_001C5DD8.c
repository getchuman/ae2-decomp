#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
#include "setting_entries.h"

s32 func_0032EC18(void);
s128 func_0032EC28(void);
s128 values_name(s32, s128);
s32 object_find(s128);
s32 func_001DA648(void);
s128 func_001DA710(s32);
s128 direction_from_angles(s128);
s128 func_001DA718(s32);
extern s128 D_00501F30;
extern s128 D_00501F40;
extern s128 D_00501F50;
/* D_003B20A0 */
/* script_ */

void func_001C5DD8(s128 *arg0, s128 *arg1) {
    s128 v;
    s32 o;
    if (D_003B20A0.stage == 1 && func_0032EC18() != 0) {
        *arg0 = func_0032EC28();
        *arg1 = vec_axis_z();
    } else {
        v = values_name(D_003B20A0.stage_values, D_00501F30);
        if (vec_is_nonzero(v)) o = object_find(v);
        else o = 0;
        if (o == 0) {
            settings_select(func_001DA648(), D_00501F40, D_00501F50);
            if (settings_next() == 0) o = object_find(setting_value(NAME("name")));
            settings_deselect();
            if (o == 0) return;
        }
        *arg0 = func_001DA710(o);
        *arg1 = direction_from_angles(func_001DA718(o));
        if (vec_is_zero(*arg1)) *arg1 = vec_axis_z();
    }
}
