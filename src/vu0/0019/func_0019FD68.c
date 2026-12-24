#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s128 row[4]; } Matrix;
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
static inline void mat_load(void *from) {
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(((s128 *) from)[0]), "m"(((s128 *) from)[1]), "m"(((s128 *) from)[2]), "m"(((s128 *) from)[3]));
}
static inline void mat_store(void *to) {
    __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : "=m"(((s128 *) to)[0]), "=m"(((s128 *) to)[1]), "=m"(((s128 *) to)[2]), "=m"(((s128 *) to)[3]));
}

void func_0019FD68(void *arg0) {
    Camera *camera;

    mat_load(arg0);
    camera = &D_003DD300;
    mat_store(&camera->view);
    mat_inverse(&camera->back, arg0);
    camera_screen();
}
