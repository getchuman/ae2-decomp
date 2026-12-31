#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 name_table_value(s32, s128);
void func_0017F760(s128, s128, s128, s128, s128);

static inline s128 up_from(s128 v, f32 y) {
    s128 hi, t;

    __asm__("pextlw %0,%1,%2" : "=r"(t) : "r"(y), "r"(v));
    __asm__("pcpyud %0,%1,%1" : "=r"(hi) : "r"(v));
    __asm__("pcpyld %0,%1,%2" : "=r"(hi) : "r"(hi), "r"(t));
    return hi;
}

void func_0013B0E0(s32 self, s128 offset, s128 speed) {
    func_0017F760(name_table_value(self, offset), vec_with_z(0, 1.0f), up_from(0, 1.0f), up_from(0, 1.0f), speed);
}
