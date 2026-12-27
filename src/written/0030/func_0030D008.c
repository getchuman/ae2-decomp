#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void func_0033A390(int, int);
void *func_002C3208(void);
int func_001D38E8(s128, s128, s128 *, s128 *, int, int);

#define INT(o) M2C_FIELD(obj, int *, o)
#define VEC(o) M2C_FIELD(obj, s128 *, o)
#define OTHER M2C_MEMBER(other, VecUnion *, 0x10).v
#define ARG(n) script_arg_of(D_003B2140[0], n)

s128 func_0030D008(int id, int obj, s128 arg2) {
    s128 from[3], to[3], hit, normal;
    void *other;
    int i;
    s128 result = vec_words(3, 0, 0, 0);

    func_0033A390(id, obj);
    if (!(INT(0x2BC) & 8))
        return 0;
    M2C_FIELD(obj, f32 *, 0x4C0) = low_float(ARG(3));
    if (INT(0x2E4))
        return result;
    if (INT(0x3E0))
        return 0;
    VEC(0x4A0) = ARG(1);
    VEC(0x4B0) = ARG(2);
    other = func_002C3208();
    INT(0x494) = 1;
    if (other) {
        /* Matching device: keep the first start point in v1. */
        register s128 origin __asm__("$3") = OTHER;
        from[0] = origin;
        to[0] = VEC(0);
        from[1] = vec_with_y(OTHER, low_float(prot3w(VEC(0))));
        to[1] = VEC(0);
        from[2] = OTHER;
        to[2] = vec_with_y(VEC(0), low_float(prot3w(OTHER)));
        for (i = 0; i < 3; ++i) {
            if (func_001D38E8(from[i], to[i], &hit, &normal, 0x100, 0)) {
                if (low_float(normal) != 0.0f || low_float(pcpyud_a0(normal)) != 0.0f) {
                    VEC(0x4B0) = normal;
                    INT(0x494) = 0;
                    break;
                }
            }
        }
    }
    INT(0x2E4) = 1;
    if (INT(0x2BC) & 1)
        INT(0x3DC) = 4;
    else
        INT(0x3DC) = 5;
    switch (INT(0x2D4)) {
    case 0:
        if (INT(0x2B8) & 0x20000000)
            INT(0x2CC) = (INT(0x2CC) & 1) ? (INT(0x2CC) & ~1) : (INT(0x2CC) | 1);
        INT(0x2D4) = 1;
        /* fallthrough */
    case 1:
        if (!(INT(0x2B8) & 0x20000000))
            INT(0x2CC) |= 1;
        break;
    case 2:
        break;
    }
    return result;
}
