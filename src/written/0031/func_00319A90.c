#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_00200588(int);

#define INT(o) M2C_FIELD(obj, int *, o)
#define FLOAT(o) M2C_FIELD(obj, f32 *, o)
#define VEC(o) M2C_FIELD(obj, s128 *, o)

void func_00319A90(int id, void *obj) {
    s128 dir;
    /* Matching device: the original writes the computed length to a stack slot. */
    volatile s128 length;

    INT(0x3C0) = 0;
    FLOAT(0x3C8) = 1.0f;
    INT(0x3E0) = 0;
    INT(0x3E4) = 0;
    INT(0x3EC) = 0;
    dir = vec_normalize(func_00200588(INT(0xBC)));
    FLOAT(0xB0) = 1.0f;
    FLOAT(0x3D8) = low_float(prot3w(VEC(0x20)));
    VEC(0x90) = dir;
    VEC(0xA0) = dir;
    VEC(0x400) = dir;
    length = vec_length(dir);
    mat_identity((u8 *)obj + 0x1B0);
}
