#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

int object_find(s128);
int func_001DA6F8(int);
s128 object_position(int);
s128 object_direction(int);
void *player_first(void);
void func_003357A8(void *, s128);
s128 func_00335FB0(void *);
void stage_object_step(int, void *, int);

#define I(o) M2C_FIELD(obj, int *, o)
#define F(o) M2C_FIELD(obj, float *, o)
#define V(o) M2C_FIELD(obj, s128 *, o)
#define M ((void *)0x70003210)
#define ORIGIN M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240)
#define TARGET M2C_FIELD(player_first(), s128 *, 0x10)

s128 notice_step(int id, void *obj, s128 unused) {
    s128 key = V(0x3C0);
    s128 pos, result;
    VecUnion start, end;
    if (vec_is_nonzero(key)) {
        int ref = func_001DA6F8(object_find(key));
        pos = object_position(ref);
        func_003357A8(M, object_direction(ref));
        ORIGIN.v = pos;
        ORIGIN.f[3] = 1.0f;
        pos = mat_apply(M, V(0x3D0));
    } else pos = V(0);

    stage_object_step(id, obj, 0);
    switch (I(0x2E4)) {
    case 0:
        I(0x3FC) = 1;
        start.v = vec_distance(TARGET, pos);
        if (start.f[0] < F(0x3E8) && !I(0x400)) I(0x2E4) = 1;
        break;
    case 1:
        I(0x400) = 1;
        I(0x2E4) = 2;
        I(0x3FC) = 0;
        I(0x3F8) = 0;
        /* fall through */
    case 2:
        mat_identity(M);
        ORIGIN.v = pos;
        result = func_00335FB0(M);
        F(0x3E0) = low_float(result);
        F(0x3E4) = low_float(prot3w(result));
        I(0x3FC) = low_word(prot3w(pcpyud_a0(result)));
        F(0x3EC) = float_mod(F(0x3EC) + 0.05f, 1.5707963f);
        F(0x3F0) = float_mod(F(0x3F0) + 0.05f, 3.1415926f);
        if (I(0x3F8)++ > I(0x3F4)) I(0x2E4) = 0;
        end.v = vec_distance(TARGET, pos);
        if (F(0x3E8) <= end.f[0]) {
            I(0x400) = 0;
            I(0x2E4) = 0;
        }
        break;
    }
    return 0;
}
