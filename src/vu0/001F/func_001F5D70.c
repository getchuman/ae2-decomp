#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
static inline void random_load(void) {
    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
    __asm__ volatile("vrinit R,$vf13x");
}
static inline void random_save(void) {
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
}
s32 func_003931E8(void);

s128 func_001DA888(s32);

void func_001F5D70(s32 arg0, s32 arg1) {
    random_load();
    M2C_FIELD(arg1, s128 *, 0) = func_001DA888(arg0);
    {
        f32 size = (f32) func_003931E8() * (1.0f / 2147483648.0f) * 3.8f;
        size += 0.2f;
        M2C_FIELD(arg1, f32 *, 0x20) = size;
    }
    M2C_FIELD(arg1, s128 *, 0x10) = vec_scale(vec_random(), M2C_FIELD(arg1, f32 *, 0x20));
    M2C_FIELD(arg1, s32 *, 0x24) = 0x200;
    random_save();
}
