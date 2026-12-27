#include "packed_halves.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, u64);

void func_002B1CD8(void *arg0) {
    VecUnion floorHit;
    VecUnion normal;
    VecUnion hit;
    VecUnion otherHit;
    f32 temp_f1;
    f32 height;
    s128 temp_a0;
    s128 temp_a0_2;
    s128 downOffset;
    s128 probe;
    s128 upOffset;
    s32 floorResult;
    s32 result;
    s32 reset;
    /* Matching device: keep separate argument registers for the downward
     * offset and the positions fed into the collision tests. Empty constraints
     * keep those copies and the flag initialization in the original order. */
    register s128 tmp __asm__("$4");
    register s128 down __asm__("$5");
    s128 high;
    s128 low;
    register s128 zero __asm__("$2");

    zero = (s128) 0;
    packed_upper_to(downOffset, zero);
    low = pextlw(-7.9999996f, zero);
    packed_join_to(downOffset, downOffset, low);
    packed_upper_to(high, zero);
    down = downOffset;
    __asm__("" : "+r"(down));
    low = pextlw(6.499999f, zero);
    upOffset = pcpyld(high, low);

    tmp = vec_add_xyz(vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x8A0), M2C_FIELD(arg0, s128 *, 0x8F0)), M2C_FIELD(arg0, s128 *, 0x830));
    __asm__("" : "+r"(tmp));
    reset = 0;
    __asm__ volatile("" : : "r"(reset));
    temp_a0 = vec_add(tmp, pcpyld_0b(pextlw_a0(M2C_FIELD(arg0, f32 *, 0xA08))));

    floorResult = func_001D3CE0(temp_a0, vec_add(temp_a0, down), (s128 *) &floorHit, (s128 *) &normal, 7, (u32)arg0);
    if (floorResult == 2) {
        height = floorHit.f[1] - low_float(prot3w(downOffset));
        if (float_abs(height - M2C_FIELD(arg0, f32 *, 0x8A4)) < 8.1f) {
            M2C_FIELD(arg0, f32 *, 0x8A4) = height;
        }
        M2C_FIELD(arg0, f32 *, 0x8F4) = 0.0f;
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xA30);
        if (M2C_FIELD(arg0, f32 *, 0x8F4) < temp_f1) {
            M2C_FIELD(arg0, f32 *, 0xA30) = (f32) (temp_f1 * 0.92f);
        }
    } else if (floorResult == 1) {
        M2C_FIELD(arg0, f32 *, 0x8A4) = (f32) (M2C_FIELD(arg0, f32 *, 0x8A4) + 2.0999997f);
    }
    temp_a0_2 = vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x8A0), M2C_FIELD(arg0, s128 *, 0x8F0));
    result = func_001D3CE0(temp_a0_2, vec_add(temp_a0_2, upOffset), (s128 *) &hit, (s128 *) &normal, 7, (u32)arg0);
    if (result != 1) {
        zero = (s128) 0;
        if (result == 2) {
            probe = vec_add(hit.v, vec_with_y(zero, -0.1f));

            tmp = probe;
            __asm__ volatile("" : : "r"(tmp));
            __asm__("" : "+r"(tmp));
            result = func_001D3CE0(tmp, vec_sub(tmp, upOffset), (s128 *) &otherHit, (s128 *) &normal, 7, (u32)arg0);
            M2C_FIELD(arg0, f32 *, 0x8F4) = 0.0f;
            if (result == 0) {
                M2C_FIELD(arg0, f32 *, 0x8A4) = (f32) (low_float(prot3w(probe)) - low_float(prot3w(upOffset)));
            } else {
                goto block_11;
            }
        }
    } else {
    block_11:
        reset = 1;
    }
    probe = (s128) 0;
    if (reset != 0) {
        M2C_FIELD(arg0, s128 *, 0x830) = probe;
        M2C_FIELD(arg0, s128 *, 0x8F0) = probe;
        M2C_FIELD(arg0, s128 *, 0x900) = probe;
        M2C_FIELD(arg0, s128 *, 0x8A0) = (s128) M2C_FIELD(arg0, s128 *, 0x850);
    }
}
