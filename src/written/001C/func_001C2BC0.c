#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
s128 func_001C1AC8(s32, s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, s32);
s128 func_00207D60(s32);
void func_00207D68(s32, s128);
void func_00207D88(s32, s128);

s32 func_001C2BC0(s32 arg0, s128 arg1) {
    s128 at[1];
    register s128 pos __asm__("$17");
    s128 next;
    s128 v;
    /* Match the register allocation of the packed coordinates and cast endpoints. */
    register s128 copy __asm__("$3");
    s128 upper;
    s128 updated;
    register f32 w __asm__("$5");
    register s128 rotated __asm__("$3");
    register f32 one __asm__("$f1");
    register f32 xOut __asm__("$f1");
    register s32 normal __asm__("$7");
    register f32 x __asm__("$f1");
    register f32 z __asm__("$f2");
    f32 range;
    register f32 period __asm__("$f0");
    register f32 rx __asm__("$f4");
    register f32 rz __asm__("$f1");
    register f32 y __asm__("$4");
    register s128 top __asm__("$4");
    register s128 bottom __asm__("$5");
    register s128 high __asm__("$10");

    M2C_FIELD(arg0, s128 *, 0x60) = vec_add(arg1, func_001C1AC8(arg0, M2C_FIELD(arg0, s32 *, 0x5C)));
    pos = vec_add(M2C_FIELD(arg0, s128 *, 0x60), M2C_FIELD(arg0, s128 *, 0x90));
    /* Keep X and Z in the original FPU registers while wrapping at 510. */
    normal = arg0 + 0x70;
    x = low_float(pos);
    period = low_float(pcpyud_a0(pos));
    __asm__("prot3w %0,%1" : "=r"(rotated) : "r"(pos));
    y = low_float(rotated);
    __asm__("" : "+r"(y));
    range = 255.0f;
    z = period + range;
    x += range;
    period = 510.0f;
    __asm__("" : "+f"(x), "+f"(z), "+f"(period));
    rx = float_mod(x, period);
    rz = float_mod(z, period);
    __asm__("" : "+f"(rx), "+f"(rz));
    z = rz;
    __asm__("" : "+f"(z));
    one = 1.0f;
    __asm__ volatile("" : "+f"(one));
    w = one;

    xOut = rx - range;
    __asm__("" : "+f"(xOut));
    v = vec_set(xOut, y, z - range, w);
    at[0] = v;
    high = pcpyud(v,v);
    copy = high;
    top = pcpyld(copy, pextlw(40.0f,v));
    /* Reserve v1 so the lower endpoint uses the original upper lanes in t2. */
    __asm__("pcpyld %0,%1,%2" : "=r"(bottom) : "r"(high), "r"(pextlw(-40.0f,v)) : "$3");
    func_001D3CE0(top, bottom, (s32) at, normal, 7, 0);
    upper = pcpyud(pos, pos);
    updated = pextlw(low_float(prot3w(at[0])), pos);
    next = pcpyld(upper, updated);
    pos = vec_sub(next, func_00207D60(M2C_FIELD(arg0, s32 *, 0x40)));
    func_00207D68(M2C_FIELD(arg0, s32 *, 0x40), next);
    func_00207D88(M2C_FIELD(arg0, s32 *, 0x40), pos);
    return 0;
}
