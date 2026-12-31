#include "common.h"
#include "mmi.h"
#include "vu0.h"

s128 boss_place(s32);
void boss_set_place(s32, s128);
void func_00139980(s32);
s128 direction_between_flat(s128, s128);
f32 distance_flat(s128, s128);

void func_00158CE8(s32 arg0) {
    s128 temp_s0;
    s128 temp_s1;
    s128 temp_s1_2;

    if (distance_flat((s128) 0, boss_place(arg0)) > 120.0f) {
        temp_s0 = vec_scale(direction_between_flat((s128) 0, boss_place(arg0)), 120.0f);
        temp_s1 = pcpyud(temp_s0, temp_s0);
        temp_s1_2 = pcpyld(temp_s1, pextlw(low_float(prot3w(boss_place(arg0))), temp_s0));
        func_00139980(arg0);
        boss_set_place(arg0, temp_s1_2);
    }
}
