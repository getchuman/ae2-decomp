#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

void func_00137078(s32);
f32 func_00138580(s32);
s32 func_0013D1E0(s32);
void func_00153C90(s32, void *);
void func_00153DA0(s32, s32);
void func_00154150(s32, s32);
void func_00154330(s32, s32);
void func_00154518(s32, s32);
void func_001545E8(s32, s32);
void func_00154668(s32, s32);
void func_00154A98(s32, s32);
void func_00155010(s32, s32);
void func_001553C0(s32, s32);
void func_0017CA68(s32, s32);
s32 func_001DA910(s32 *, s32);

s128 func_001539B8(s32 arg0) {
    s32 temp_s0;
    s32 var_s0;
    void *temp_s0_2;
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    temp_s0 = M2C_FIELD(temp_v0, s32 *, 0);
    func_00153C90(arg0, (s32) temp_v0);
    if (float_abs(func_00138580(temp_s0)) > 60.0f && func_0013D1E0(M2C_FIELD(temp_v0, s32 *, 0)) != 0 && M2C_FIELD(temp_v0, s32 *, 4) < 6) {
        func_0017CA68((s32) (temp_v0 + 4), 9);
    }
    var_s0 = M2C_FIELD(temp_v0, s32 *, 4);
    switch (var_s0) {
    case 0:
        func_00153DA0(arg0, (s32) temp_v0);
        break;
    case 1:
        func_00154150(arg0, (s32) temp_v0);
        break;
    case 2:
        func_00154330(arg0, (s32) temp_v0);
        break;
    case 3:
        func_00154518(arg0, (s32) temp_v0);
        break;
    case 4:
        func_001545E8(arg0, (s32) temp_v0);
        break;
    case 6:
        func_00154668(arg0, (s32) temp_v0);
        break;
    case 5:
        func_001553C0(arg0, (s32) temp_v0);
        break;
    case 9:
        func_00154A98(arg0, (s32) temp_v0);
        break;
    case 10:
        func_00155010(arg0, (s32) temp_v0);
        break;
    }
    func_00137078(M2C_FIELD(temp_v0, s32 *, 0));
    return 0;
}
