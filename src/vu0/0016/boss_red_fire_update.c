#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "matrix_stack.h"
#include "boss/boss_red.h"
void bs_move_object(s32);
s128 bs_place(s32);
void func_001D3118(s32 *, s128, Matrix *, s32, s64);
s32 object_work(s32, s32);
s32 func_001DA978(s32);
extern s32 D_00503670[];
static inline void place(void *result, s32 who) {
    s128 *m = result;
    s128 at = bs_place(who);
    s128 x, y, z, w;

    __asm__ volatile("vmr32.xyzw $vf1,$vf0");
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(at));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(z));
    m[2] = z;
    __asm__ volatile("vmove.w $vf2,$vf0");
    __asm__ volatile("vmr32.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(y));
    m[1] = y;
    __asm__ volatile("vmr32.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(x));
    m[0] = x;
    __asm__ volatile("qmfc2 %0,$vf2" : "=r"(w));
    m[3] = w;
}

s128 boss_red_fire_update(s32 arg0) {
    Matrix m, s;
    BossRed *p = (BossRed *) object_work(arg0, 0);

    bs_move_object((s32) p);
    mat_set_scale(&s, M2C_FIELD((s32) p, f32 *, 0x3CC));
    place(&m, (s32) p);
    mat_mul(&m, &m, &s);
    func_001D3118(D_00503670, 0, &m, 0x20, (u32) func_001DA978(arg0));
    return 0;
}
