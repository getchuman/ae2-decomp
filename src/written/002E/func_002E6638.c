#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s32 func_002E6580(s32);

extern void *D_004D9EC8[];
extern void *D_00535C38;

void func_002E6638(s32 state, s32 other, void *arg2, void *arg3) {
    /* Matching device: keep the second pointer in s1 and both flag tests
     * in v0. The barriers retain the old test bit in the short-range case
     * and order the updated flags after the store. */
    s32 arg0 = state;
    register s32 arg1 __asm__("$17") = other;
    f32 distance;
    f32 chance;
    f32 endY;
    f32 referenceY;
    f32 roll;
    f32 offsetY;
    f32 heightDifference;
    s128 start;
    s128 copy1;
    s128 copy2;
    s128 end;
    s32 current;
    register s32 flags __asm__("$7");
    register s32 updated __asm__("$2");
    register s32 testBit __asm__("$2");

    if ((M2C_FIELD(arg0, s32 *, 0x40) == 5) && (func_002E6580(arg0) != 0)) {
        current = M2C_FIELD(arg0, s32 *, 0x34);
        flags = current;
        if (!(current & 0x20268F61) && (M2C_FIELD(arg0, s32 *, 0x38) & 0x18000) && (M2C_FIELD(D_00535C38, s32 *, 0x34) < 0) && (M2C_FIELD(M2C_FIELD(D_004D9EC8[0], void **, 0x84), s32 *, 0x74) != M2C_FIELD(arg0, s32 *, 0x44))) {
            end = M2C_FIELD(arg1, s128 *, 0xA0);
            start = M2C_FIELD(arg1, s128 *, 0x80);
            distance = vec_x(vec_distance(end, start));
            endY = M2C_FIELD(arg1, f32 *, 0xA4);
            referenceY = M2C_FIELD(D_004D9EC8[0], f32 *, 0x1A4);
            offsetY = M2C_FIELD(D_004D9EC8[0], f32 *, 0xAC);
            heightDifference = float_abs((endY - referenceY) - offsetY);
            if (!(endY > 25.0f) && !(referenceY < (offsetY + 0.99999995f)) && !(distance > 50.0f)) {
                copy1 = start;
                if (!(vec_x(vec_distance(M2C_FIELD(D_004D9EC8[0], s128 *, 0x1A0), copy1)) > 50.0f) && !(M2C_FIELD(D_004D9EC8[0], f32 *, 0x1E0) < 1.0f)) {
                    copy2 = start;
                    if (0.9f < float_abs(vec_x(vec_dot(vec_normalize(vec_sub(end, copy2)), vec_axis_y())))) {
                        if (!(5.9999996f < heightDifference)) goto enable;
                        updated = flags | 0x800;
                        goto store_flags;
                    }
                    if (5.9999996f < heightDifference) goto enable;
                    testBit = current & 0x400;
                    if (distance < 7.9999996f) goto check_flag;
                    if (!(distance < 10.9999991f)) {
                        updated = flags | 0x400;
                        goto store_flags;
                    }
                    __asm__ volatile("" : : "r"(testBit));
                    updated = flags | 0x200;
                    goto store_flags;
enable:
                    updated = flags | 0x400;
store_flags:
                    M2C_FIELD(arg0, s32 *, 0x34) = updated;
                    __asm__("" : "+r"(updated) : "m"(M2C_FIELD(arg0, s32 *, 0x34)));
                    current = updated;
                    testBit = current & 0x400;
check_flag:
                    if (testBit != 0) {
                        roll = random_unit();
                        chance = M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x38);
                        if (0.6f <= chance) {
                            if (chance < roll) {
                                M2C_FIELD(arg0, s32 *, 0x34) = current & ~0x400;
                            }
                            return;
                        }
                        if (chance * 0.5f < roll) {
                            M2C_FIELD(arg0, s32 *, 0x34) = current & ~0x400;
                        }
                    }
                }
            }
        }
    }
}
