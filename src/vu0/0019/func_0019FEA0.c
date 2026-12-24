#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef union { s128 row[4]; f32 f[4][4]; } Matrix;
typedef struct {
    Matrix view, back, turn, screen;
    s128 a, b;
} Camera;
typedef struct {
    Matrix m;
    s128 a, b;
} Lens;
extern Camera D_003DD300;
extern Lens D_003DD2A0;
static inline void camera_screen(void) {
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(D_003DD2A0.m.row[0]), "m"(D_003DD2A0.m.row[1]), "m"(D_003DD2A0.m.row[2]), "m"(D_003DD2A0.m.row[3]));
    __asm__ volatile("lqc2 $vf5,%0\n\tlqc2 $vf6,%1\n\tlqc2 $vf7,%2\n\tlqc2 $vf8,%3" : : "m"(D_003DD300.view.row[0]), "m"(D_003DD300.view.row[1]), "m"(D_003DD300.view.row[2]), "m"(D_003DD300.view.row[3]));
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf5x\n\tvmadday.xyzw ACC,$vf2,$vf5y\n\tvmaddaz.xyzw ACC,$vf3,$vf5z\n\tvmaddw.xyzw $vf9,$vf4,$vf5w\n\t"
                     "vmulax.xyzw ACC,$vf1,$vf6x\n\tvmadday.xyzw ACC,$vf2,$vf6y\n\tvmaddaz.xyzw ACC,$vf3,$vf6z\n\tvmaddw.xyzw $vf10,$vf4,$vf6w\n\t"
                     "vmulax.xyzw ACC,$vf1,$vf7x\n\tvmadday.xyzw ACC,$vf2,$vf7y\n\tvmaddaz.xyzw ACC,$vf3,$vf7z\n\tvmaddw.xyzw $vf11,$vf4,$vf7w\n\t"
                     "vmulax.xyzw ACC,$vf1,$vf8x\n\tvmadday.xyzw ACC,$vf2,$vf8y\n\tvmaddaz.xyzw ACC,$vf3,$vf8z\n\tvmaddw.xyzw $vf12,$vf4,$vf8w");
    D_003DD300.a = D_003DD2A0.a;
    D_003DD300.b = D_003DD2A0.b;
    __asm__ volatile("sqc2 $vf9,%0\n\tsqc2 $vf10,%1\n\tsqc2 $vf11,%2\n\tsqc2 $vf12,%3" : "=m"(D_003DD300.screen.row[0]), "=m"(D_003DD300.screen.row[1]), "=m"(D_003DD300.screen.row[2]), "=m"(D_003DD300.screen.row[3]));
}
static inline VecUnion direction(s128 a, s128 b) {
    VecUnion r;

    r.v = vec_normalize(vec_sub(a, b));
    return r;
}
void func_001C9B50(void *, s128, s128, s128);

void func_0019FEA0(s128 arg0, s128 arg1) {
    VecUnion way;

    way = direction(arg0, arg1);
    func_001C9B50(&D_003DD300.back, arg0, way.v, vec_axis_y());
    mat_inverse(&D_003DD300.view, &D_003DD300.back);
    way.f[1] = 0.0f;
    way.v = vec_normalize(way.v);
    mat_identity(&D_003DD300.turn);
    D_003DD300.turn.f[2][0] = way.f[0];
    D_003DD300.turn.f[0][0] = way.f[2];
    D_003DD300.turn.f[2][2] = way.f[2];
    D_003DD300.turn.f[0][2] = -way.f[0];
    camera_screen();
}
