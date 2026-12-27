#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_001B9A70(s128, s128, s32, s32, s64);
s32 func_001DA978(s32);

void func_00361690(s32 arg0) {
    s128 a = vec_add_to_y(M2C_FIELD(arg0, s128 *, 0x140), 1.0f);
    s128 b = vec_add_to_y(M2C_FIELD(arg0, s128 *, 0x140), -80.0f);

    s32 id = M2C_FIELD(arg0, s32 *, 0x7214);
    f32 nearW = 10.0f, farW = 8.0f;
    /* Matching device: keep the two partial vectors in v0 and v1. */
    register s128 first __asm__("$2");
    register s128 second __asm__("$3");

    first = ppacw(nearW, a);
    second = ppacw(farW, b);
    first = prot3w(first);
    __asm__("pcpyld %0,%2,%1" : "=r"(a) : "r"(a), "r"(first));
    second = prot3w(second);
    __asm__("pcpyld %0,%2,%1" : "=r"(b) : "r"(b), "r"(second));
    func_001B9A70(a, b, 0x40, 0x20, (u32) func_001DA978(id));
}
