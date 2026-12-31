#include "common.h"
#include "mmi.h"

s128 name_table_value(s32, s128);
void func_0017F760(s128, s128, s128, s128, s128);

void func_0013B090(s32 object, s128 name) {
    s128 place = name_table_value(object, name);
    s128 front = vec_with_z_in_high((s128) 0, 1.0f);

    func_0017F760(place, front, vec_with_y_in_high((s128) 0, 1.0f), vec_with_y_in_high((s128) 0, 1.0f), 0);
}
