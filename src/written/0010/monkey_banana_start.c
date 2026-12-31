#include "common.h"
#include "m2c_macros.h"
#include "packed_halves.h"

#include "vu0.h"
#include "version.h"
s32 map_find_hulls(s128, f32, s32, s32, s32);
s32 map_hit_line(s128, s128, s32, s32, s32, s32);
s32 func_001DB9E0(s32);
s32 monkey_boxes(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s128 func_00201CE8(s32);
s32 region_find(s32, s128);
s128 boomerang_smell_position(void) __attribute__((pure));

extern f32 D_0053453C;

static inline s32 check_list(s32 var_a0x, u8 *sp) {
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s2;
    s32 var_s3;
    s64 temp_a0;
    void *var_s1;
    var_s3 = 0;
    temp_v0_2 = map_find_hulls(func_00201CE8(var_a0x), 0.0f, 0x80, (s32) sp, 0x20);
    var_s2 = 0;

    if (temp_v0_2 > 0) {
        var_s1 = sp;
        do {
            temp_a0 = M2C_MEMBER(var_s1, s64 *, 0);
            var_s1 += 8;
            temp_v0_3 = func_001DB9E0((s32) temp_a0);
            if (temp_v0_3 & 2) return 0;
            var_s3++;
            var_s2 |= temp_v0_3 & 1;
        } while (var_s3 < temp_v0_2);
    }
    return var_s2;
}

s32 monkey_banana_start(s32 arg0) {
    u8 sp[0x120] __attribute__((aligned(16)));
    s128 high;
    s128 low;
    s128 temp_v0;
    s32 temp_s1;
    s32 temp_s4;
    s32 var_v0;
    void *temp_s0;
    s32 var_a0x;

    temp_s1 = monkey_task_owner(arg0);
    temp_s4 = func_001FEE58(arg0);
    temp_s0 = (void *)(temp_s4 + 0x10);
    temp_s1 = monkey_boxes(temp_s1);
    temp_v0 = boomerang_smell_position();
    M2C_MEMBER(temp_s4, s128 *, 0) = temp_v0;
    high = 0;
    low = pextlw(D_0053453C, high);
    packed_upper_to(high, high);
    packed_join_to(high, high, low);
    if (map_hit_line(temp_v0, vec_sub(temp_v0, high), (s32) (sp + 0x100), (s32) (sp + 0x110), 7, 0) == 2) {
#ifndef VERSION_SCPS_15025
        s128 hit = M2C_MEMBER(sp, s128 *, 0x100);
#endif
        if (temp_s0 != NULL) {
            M2C_MEMBER(temp_s0, s128 *, 0) = BY_VERSION(hit, M2C_MEMBER(sp, s128 *, 0x100));
        }
        var_a0x = region_find(temp_s1, BY_VERSION(hit, M2C_MEMBER(sp, s128 *, 0x100)));
    } else {
        var_a0x = 0;
    }
    M2C_MEMBER(temp_s4, s32 *, 0x20) = var_a0x;
    if (var_a0x != 0) {
        var_v0 = check_list(var_a0x,sp);
        if (var_v0 != 0) {
            M2C_MEMBER(temp_s4, s32 *, 0x20) = 0;
        }
    }
    M2C_MEMBER(temp_s4, s32 *, 0x24) = 0;
    return 1;
}
