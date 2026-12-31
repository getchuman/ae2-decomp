#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s128 boss_place(s32);
s128 boss_direction(s32);
s128 name_table_value(s32, s128);
s32 func_00138F50(s32);
s128 direction_between(s128, s128);
s128 player_place(void);
s128 vec_turn_y(s128, f32);
void object_delete(s32);
s32 func_001FB4F8(s128, s128, s128, s128, s32, s32);
extern f32 D_003B2AF0[];
extern s128 D_004EE120[], D_004EE130[];

void func_001439D8(s32 *arg0, s32 arg1) {
    s32 who = *arg0;
    s128 dir;

    if (func_00138F50(who) < 2) {
        dir = vec_scale(boss_direction(who), -1.0f);

        dir = vec_turn_y(dir, D_003B2AF0[random_below(3)]);
    } else {
        s128 at = boss_place(who);

        dir = direction_between(at, player_place());
    }
    dir = vec_add(boss_place(who), vec_scale(dir, 20.0f));
    object_delete(func_001FB4F8(0, name_table_value(who, D_004EE120[0]), dir, D_004EE130[0], 0x16, 0));
}
