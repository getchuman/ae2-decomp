#include "common.h"
#include "float_minmax.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_001A2C40(f32);
s128 func_0020BE98(s128, s128, s128);
s32 func_00224820(s128, s128, s32, s32, s128, s32, f32);
extern M2C_UNK D_00526420[];
extern M2C_UNK D_00526430[];
extern M2C_UNK D_00526440[];
extern M2C_UNK D_00526450[];
extern M2C_UNK D_00526460[];
extern M2C_UNK D_00526470[];
extern M2C_UNK D_00535ED0[];

/* Matching device: register pins and empty constraints keep vector lane
 * extraction, scalar moves and packing in retail order. The local prot3w
 * is volatile to preserve the second rotation after the low lane reads. */
void func_0033EBF0(void *arg0, s32 layerIn) {
    register s32 arg1 __asm__("$21") = layerIn;
    f32 angles[2];
    f32 rotation;
    f32 nextPhase;
    register f32 originX __asm__("$f22");
    register f32 step __asm__("$f23");
    register f32 inset __asm__("$f24");
    f32 wobble;
    register f32 offset __asm__("$f21");
    register s128 spacing __asm__("$16");
    register s128 extent __asm__("$18");
    register f32 width __asm__("$18");
    register s128 origin __asm__("$19");
    register f32 y __asm__("$22");
    register f32 height __asm__("$23");
    register s32 i __asm__("$20");
    register void *angle __asm__("$19");
    s32 layer;
    register s32 color __asm__("$21");
    register s128 zero __asm__("$17");
    register s128 zw __asm__("$16");
    s128 pos, size, rgba;
    f32 phase;
    f32 unit;
    register f32 ax __asm__("$5");
    register f32 cx __asm__("$2");
    s128 row;

    offset = 0.0f;

    origin = func_0020BE98(M2C_FIELD((void *)D_00526420, s128 *, 0),
        M2C_FIELD((void *)D_00526430, s128 *, 0),
        vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    extent = func_0020BE98(M2C_FIELD((void *)D_00526440, s128 *, 0),
        M2C_FIELD((void *)D_00526450, s128 *, 0),
        vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    __asm__("ppacw %0,%2,%1" : "=r"(zero) : "r"(offset), "r"(offset));
    spacing = func_0020BE98(M2C_FIELD((void *)D_00526460, s128 *, 0),
        M2C_FIELD((void *)D_00526470, s128 *, 0),
        vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    __builtin_memcpy(angles, D_00535ED0, 8);
    wobble = func_001A2C40((M2C_FIELD(arg0, f32 *, 0x500) * 1.5707963f) - 1.5707963f) * -0.02f;
    nextPhase = M2C_FIELD(arg0, f32 *, 0x500) + 0.03f;
    M2C_FIELD(arg0, f32 *, 0x500) = nextPhase;
    unit = 1.0f;
    phase = float_mod(nextPhase, unit);
    __asm__("" : "+r"(spacing), "+r"(extent), "+r"(origin) : "f"(phase));
    height = low_float(prot3w(extent));
    __asm__("" : "+r"(spacing), "+r"(origin) : "r"(height), "f"(unit));

    ax = low_float(origin);
    cx = low_float(spacing);
    __asm__ volatile("prot3w %0,%1" : "=r"(row) : "r"(origin));
    y = low_float(row);

    inset = 0.06f;
    layer = arg1 + 1;
    color = 0x43000000;
    __asm__("" : : "r"(ax), "r"(cx), "f"(unit), "r"(origin));
    width = low_float(extent);
    __asm__("" : "+r"(cx) : "r"(ax), "r"(cx), "f"(inset), "r"(origin), "r"(width));
    step = cx;
    originX = ax;
    angle = angles;
    M2C_FIELD(arg0, f32 *, 0x500) = phase;
    __asm__("ppacw %0,%2,%1" : "=r"(zw) : "r"(offset), "r"(unit));
    i = 0;
    do {
        if (i != 0) {
            wobble = -wobble;
        }
        __asm__("" : "+r"(color), "+r"(height), "+f"(originX));
        {
            register f32 x __asm__("$6") = (originX - inset) + offset + wobble;
            pos = ppacw(y, x);
        }
        size = ppacwn(height, width);
        rgba = ppacwn(color, color);
        pos = ppacwn(zero, pos);
        size = ppacw(zw, size);
        rgba = ppacw(rgba, rgba);
        rotation = M2C_FIELD(angle, f32 *, 0);
        angle += 4;
        func_00224820(pos, size, 0x25, layer, rgba, 1, rotation);
        i += 1;
        offset += step;
    } while (i < 2);
}
