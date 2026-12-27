#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00137AE0(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s32 func_00137E88(s32, s128);
s128 func_001383B8(s32);
void func_00138408(s32, s128);
f32 func_00138518(s32);
f32 func_00138548(s32, s128);
s32 func_00138F50(s32);
void func_00138FA8(s32, s32);
void func_001398A8(s32, s128, s32, f32);
void func_00139938(s32, s128, s128, s32, f32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_00148370(s32, s128, s32, s32, f32);
s128 func_00148A20(void);
s128 func_0017C3B0(s128, s128);
f32 func_0017C4C0(s128, s128);
s128 func_0017C778(void);
s128 func_0017CAC8(s128, f32);
s128 func_0017D058(s128);
s32 func_001B79C0(s32);

extern M2C_UNK D_003B2B30[];
extern M2C_UNK D_003B2B60[];

void func_00148498(s32 arg0, s32 arg1, f32 fparg0) {
    /* Matching devices: pin the vector halves and call arguments, and use
     * empty barriers to keep the original argument and branch scheduling. */
    register s32 a __asm__("$4");
    s128 vec;
    f32 rate;
    f32 temp_f0;
    f32 distance;
    f32 angle;
    s128 origin;
    s128 center;
    register s128 temp_v0 __asm__("$16");
    s128 position;
    s32 offset;
    s32 index;
    register s32 actor __asm__("$18");

    actor = M2C_FIELD(arg0, s32 *, 0);
    center = func_00148A20();
    if (!(M2C_FIELD(arg0, f32 *, 0xB0) < func_0017C4C0(func_001383B8(actor), center))) {
        goto block_2;
    }
    func_00139980(actor);
    func_00138408(actor, vec_add(center, vec_scale(func_0017C3B0(center, func_001383B8(actor)), M2C_FIELD(arg0, f32 *, 0xB0) * 0x1.e666660000000p-1f)));
block_2:
    if (func_00139998(actor) != 0) {
        goto block_24;
    }
    temp_v0 = func_0017D058(func_0017C778());
    {
        register s128 lo __asm__("$2") = pextlw(10.0f, temp_v0);
        s128 hi = pcpyud(temp_v0, temp_v0);
        origin = pcpyld(hi, lo);
    }
    angle = ((random_unit() * 80.0f) - 40.0f) * 0x1.921fb40000000p+1f * 0x1.6c16c00000000p-8f;
    if (!(angle <= 0.0f)) {
        goto block_5;
    }
    angle = angle - 0x1.6571800000000p-2f;
    goto block_6;
block_5:
    angle = angle + 0x1.6571800000000p-2f;
block_6:
    distance = func_00138518(actor);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x50);
    if (!(distance < temp_f0)) {
        goto block_8;
    }
    distance = temp_f0;
block_8:
    distance = (distance + (random_unit() * 30.0f)) - 10.0f;
    position = vec_add(origin, vec_scale(func_0017CAC8(func_0017C3B0(origin, func_001383B8(actor)), angle), distance));
    if (!(M2C_FIELD(arg0, f32 *, 0xB0) < func_0017C4C0(position, center))) {
        goto block_10;
    }
    position = vec_add(center, vec_scale(func_0017C3B0(center, position), M2C_FIELD(arg0, f32 *, 0xB0) * 0x1.cccccc0000000p-1f));
block_10:
    if (arg1 != 0) {
        goto block_12;
    }
    func_001398A8(actor, position, 0, fparg0);
    func_00138FA8(actor, 0);
    goto block_13;
block_12:
    {
        register s128 v __asm__("$5");
        register s128 dir __asm__("$6");
        register f32 amount __asm__("$f12");
        s128 direction = func_0017C3B0(func_001383B8(actor), position);
        a = actor;
        v = position;
        dir = direction;
        amount = fparg0;
        func_00139938(a, v, dir, 1, amount);
    }
block_13:
    if (func_00137E30(actor, 0x14) == 0) {
        goto block_15;
    }
    func_001B79C0(M2C_FIELD(arg0, s32 *, 0x35C));
block_15:
    if (arg1 != 0) {
        goto block_23;
    }
    index = func_00138F50(actor);
    offset = index * 0x10;
    if (!(func_00138548(actor, position) < 0.0f)) {
        goto block_20;
    }
    a = actor;
    __asm__ volatile("" : "+r"(a));
    if (func_00137E88(a, M2C_FIELD(((void *)D_003B2B30 + offset), s128 *, 0)) == 0) {
        goto block_19;
    }
    if (func_00137DE8(actor) != 0) {
        goto block_23;
    }
block_19:
    vec = M2C_FIELD((offset + arg0), s128 *, 0x110);
    rate = M2C_FIELD(((index * 4) + arg0), f32 *, 0x294);
    a = actor;
    __asm__ volatile("" : "+r"(a));
    func_00148370(a, vec, -1, 8, rate);
    func_00137AE0(actor, M2C_FIELD(arg0, s32 *, 0x324));
    __asm__ volatile("");
    goto block_23;
block_20:
    a = actor;
    __asm__ volatile("" : "+r"(a));
    if (func_00137E88(a, M2C_FIELD(((void *)D_003B2B60 + offset), s128 *, 0)) == 0) {
        goto block_22;
    }
    if (func_00137DE8(actor) != 0) {
        goto block_23;
    }
block_22:
    vec = M2C_FIELD((offset + arg0), s128 *, 0x140);
    rate = M2C_FIELD(((index * 4) + arg0), f32 *, 0x2A0);
    a = actor;
    __asm__ volatile("" : "+r"(a));
    func_00148370(a, vec, -1, 8, rate);
    func_00137AE0(actor, M2C_FIELD(arg0, s32 *, 0x324));
    __asm__ volatile("");
block_23:
block_24:
    return;
}
