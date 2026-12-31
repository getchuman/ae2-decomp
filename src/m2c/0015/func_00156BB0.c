#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s128 name_table_value(s32, s128);
void func_0013D688(s32, s128, s128);
s128 direction_between(s128, s128);
extern s128 D_004F0D90[], D_004F0DB0[], D_004F0DA0[];

void func_00156BB0(s32 arg0, s32 arg1) {
    s128 from = name_table_value(arg0, D_004F0D90[0]);
    s128 way = direction_between(from, name_table_value(arg1, D_004F0DA0[0]));

    func_0013D688(arg0, D_004F0DB0[0], way);
}
