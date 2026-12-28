#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
extern s128 D_00501ED0;
void func_001C2D68(s32);
void func_00207D88(s32, s128);
void func_00208198(s32, s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, s64);
void func_00207D68(s32, s128);
s32 func_00208480(s32, s128);

static inline void update_position(s32 arg0) {
    s128 at[1];
    register s128 pos __asm__("$16");
    s128 v;
    /* Match the register allocation of the packed coordinates and cast endpoints. */
    register s128 copy __asm__("$3");
    register s128 upper __asm__("$5");
    register s128 updated __asm__("$16");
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
    /* Keep the original position live across the segment test. */
    __asm__("" : "+r"(pos));
    func_001D3CE0(top, bottom, (s32) at, normal, 7, 0);
    upper = pcpyud(pos, pos);
    updated = pextlw(low_float(prot3w(at[0])), pos);
    func_00207D68(M2C_FIELD(arg0, s32 *, 0x40), pcpyld(upper, updated));
}

s32 func_001C2E70(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        func_00208480(M2C_FIELD(arg0, s32 *, 0x40), D_00501ED0);
        func_00207D88(M2C_FIELD(arg0, s32 *, 0x40), vec_axis_z());
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) < 26) {
        M2C_FIELD(arg0, s128 *, 0x60) = vec_add(M2C_FIELD(arg0, s128 *, 0x60), ppacw_a0(ppacw_0b(0x1.e66666p-1f)));
        update_position(arg0);
        func_001C2D68(arg0);
        return 0;
    } else if (M2C_FIELD(arg0, s32 *, 0x5C) < 74) {
        update_position(arg0);
        return 0;
    }
    func_00208198(M2C_FIELD(arg0, s32 *, 0x40), 0);
    return 1;
}
