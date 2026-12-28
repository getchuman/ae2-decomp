#include "common.h"
#include "m2c_macros.h"
#include "packed_copy.h"

#include "vu0.h"
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
s128 func_002023B8(s32, s128, s128, s32);
s128 func_00202818(s32, s128, s128, s32, s32);
s128 func_00207D60(s32);
s128 func_00207D68(s32, s128);
s128 func_00207D78(s32);
s32 func_002C66B0(void);
s32 func_002C6738(void);

s128 func_001E9228(s32 object, s32 arg1) {
    /* Matching devices: retain the object and probe arguments in their
     * original registers and pack the limited height into the chosen point. */
    register s32 arg0 __asm__("$20") = object;
    VecUnion distance;
    s128 sp10;
    s128 sp20;
    s128 sp30;
    s128 intersection;
    s128 normal;
    s8 *temp_a3;
    f32 temp_f0;
    f32 deltaY;
    f32 limitedY;
    f32 extent;
    s128 lift;
    s128 point;
    s128 reach;
    s128 start;
    s128 hit;
    register s128 base __asm__("$2");
    register s128 choice __asm__("$5");
    s32 actor;
    u64 exclude;
    s32 result;

    actor = M2C_FIELD(arg0, s32 *, 0x88);
    start = func_00207D60(actor);
    point = vec_add(start, vec_scale(func_00207D78(actor), M2C_FIELD(arg0, f32 *, 0x20C)));
    if (arg1 == 0) {
        goto block_3;
    }
    temp_a3 = (s8 *)(arg0 + 0x24);
    __asm__("" : "+r"(temp_a3));
    point = func_00202818(M2C_FIELD(arg0, s32 *, 0x24), start, point, (s32) ((temp_a3 == NULL) ? (s8 *)&sp10 : temp_a3), (s32) &sp20);
    goto block_4;
block_3:
    point = func_002023B8(M2C_FIELD(arg0, s32 *, 0x24), start, point, (s32) &sp30);
block_4:
    distance.v = vec_distance(start, point);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x20C);
    if (!((temp_f0 * 0.5f) < (temp_f0 - distance.f[0]))) {
        goto block_6;
    }
    M2C_FIELD(arg0, f32 *, 0x20C) = distance.f[0];
block_6:
    if (M2C_FIELD(arg0, s32 *, 0x204) & 4) {
        goto block_8;
    }
    goto block_23;
block_8:
    extent = 35.0f;
    __asm__("" : "+f"(extent));
    lift = vec_scale(pcpyud_a0(vec_unit_w()), 5.0f);
    reach = vec_scale(pcpyud_a0(vec_unit_w()), extent);
    result = func_002C66B0();
    __asm__("" : : "r"(result));
    exclude = 0;
    if (result != 3) {
        goto block_11;
    }
    exclude = ((u32) (func_002C6738()));
block_11:
    result = func_001D3CE0(vec_add(point, lift), vec_sub(point, reach), (s32) &intersection, (s32) &normal, 7, exclude);
    if (result == 2) {
        hit = intersection;
        goto block_14;
    }
    result = func_001D3CE0(vec_add(point, reach), vec_sub(point, lift), (s32) &intersection, (s32) &normal, 7, exclude);
    hit = point;
    if (result != 2) {
        goto block_14;
    }
    hit = intersection;
block_14:
    base = por_0b(point);
    choice = por_0b(hit);
    __asm__("" : "+r"(base));
    deltaY = low_float(prot3w(vec_sub(choice, base)));
    if (!(deltaY > 0.75f)) {
        goto block_17;
    }
    limitedY = low_float(prot3w(point)) + 0.75f;
    goto block_21;
block_17:
    if (deltaY < -0.75f) {
        goto block_19;
    }
    goto useChoice;
block_19:
    limitedY = low_float(prot3w(point)) - 0.75f;
block_21:
    {
        f32 y = limitedY;
        register s128 low __asm__("$3");
        register s128 high __asm__("$2");
        low = pextlw(y, hit);
        high = pcpyud(hit, hit);
        choice = pcpyld(high, low);
    }
useChoice:
    point = choice;
    goto block_24;
block_23:
    point = vec_add(point, pcpyld_0b(pextlw_a0(M2C_FIELD(arg0, f32 *, 0x210))));
block_24:
    func_00207D68(M2C_FIELD(arg0, s32 *, 0x88), point);
    return point;
}
