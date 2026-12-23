#include "common.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001383B8(s32);
void func_00138408(s32, s128);
void func_00139980(s32);
s128 func_0017C3B0(s128, s128);
f32 func_0017C4C0(s128, s128);

void func_00158CE8(s32 arg0) {
    s128 temp_s0;
    s128 temp_s1;
    s128 temp_s1_2;

    if (func_0017C4C0((s128) 0, func_001383B8(arg0)) > 120.0f) {
        temp_s0 = vec_scale(func_0017C3B0((s128) 0, func_001383B8(arg0)), 120.0f);
        do { } while (0);
        temp_s1 = pcpyud(temp_s0, temp_s0);
        temp_s1_2 = pcpyld(temp_s1, pextlw(low_float(prot3w(func_001383B8(arg0))), temp_s0));
        func_00139980(arg0);
        func_00138408(arg0, temp_s1_2);
    }
}
