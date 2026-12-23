#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

void func_00223458(s32);
void func_00223478(s128, f32);
s128 func_0024F548(s128);
typedef struct { u8 p0[0x37FE0]; s128 f37FE0; } T0048E300;
extern T0048E300 D_0048E300;

void func_0025AFE8(s32 arg0, void *arg1) {

    if (vec_x(vec_distance(D_0048E300.f37FE0, M2C_FIELD(arg1, s128 *, 0))) < M2C_FIELD(arg1, f32 *, 0x30)) {
        func_00223458(0);
    } else {
        func_00223458(1);
    }
    func_00223478(func_0024F548(M2C_FIELD(arg1, s128 *, 0)), float_max(M2C_FIELD(arg1, f32 *, 0x30), 1.0f));
}
