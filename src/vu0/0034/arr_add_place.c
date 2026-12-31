#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void mat_turn_x(void *, f32);
void mat_turn_y(void *, f32);
void mat_turn_z(void *, f32);
extern s128 D_005E12F0[][9];
extern s128 D_005E12F0[][9];
typedef struct { s128 r[4]; } Mat;

s32 arr_add(s128);
s32 arr_add_place(s128 arg0, s128 arg1, s128 arg2) {
    s128 m[4];
    s128 n[4];
    VecUnion turn;
    s32 i;

    turn.v = arg1;
    mat_turn_x(m, turn.f[0]);
    mat_turn_y(n, turn.f[1]);
    mat_mul(m, n, m);
    mat_turn_z(n, turn.f[2]);
    mat_mul(m, n, m);
    ((VecUnion *) m)[3].v = arg2;
    ((VecUnion *) m)[3].f[3] = 1.0f;
    i = arr_add(arg0);
    if (i < 0) {
        return i;
    }
    mat_copy(D_005E12F0[i], m);
    return i;
}
