#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_002C3258(s32);
void func_0029BC90(s32, s32, s32, f32);
extern s128 D_003DFF60[];
extern f32 D_0052DB18, D_0052DB1C;

/* Four random numbers from 0 to 1, less 1 in x, y and z */
static inline s128 random_vector(void) {
    s128 r;

    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
    __asm__ volatile("vrinit R,$vf13x\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tlui $2,0xBF80\n\tvrnext.y $vf1,R\n\tvrnext.y $vf1,R\n\tctc2 $2,$vi21\n\tvrnext.z $vf1,R\n\tvrnext.z $vf1,R\n\tvrnext.w $vf1,R\n\tvrnext.w $vf1,R\n\tvaddi.xyz $vf1,$vf1,I" : : : "$2");
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}

void func_001AC610(void) {
    D_003DFF60[11] = vec_scale(random_vector(), D_0052DB18);
    D_003DFF60[12] = vec_scale(random_vector(), D_0052DB1C);
    D_003DFF60[13] = vec_set(0.0f, 0.0f, -1.0f, 0.0f);
    D_003DFF60[14] = vec_set(-14.0f, 3.8f, 0.0f, 1.0f);
    D_003DFF60[15] = vec_set(-6.0f, 3.8f, -20.0f, 0.0f);
    func_0029BC90(func_002C3258(0), 0xEF, 0, 1.0f);
}
