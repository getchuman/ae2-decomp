#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
s128 func_001C5C50(s32, s128, s128);
s32 func_001E7200(s32) __attribute__((pure));
s32 func_001E7218(s32) __attribute__((pure));
void func_001E7220(s32, s32);
s32 func_001E7278(s32) __attribute__((pure));
s32 func_001E7298(s32);
void func_001E72E0(s32);
s32 func_001E7328(s32) __attribute__((pure));
void func_001E7358(s32, s32);
s32 func_001E74A8(s32) __attribute__((pure));
s32 func_001E74B0(s32) __attribute__((pure));
s32 func_001E74B8(s32) __attribute__((pure));
void func_001E74D0(s32, s32);
s32 func_001E7540(s32, s32) __attribute__((pure));
s32 func_001E7548(s32);
s32 func_001E7610(s32, s32);
s32 func_001E76C0(s32);
s128 func_001E9228(s32, s32);
f32 func_001E9510(s32);
s32 func_001F1C68(s32) __attribute__((pure));
void func_001F1CC0(s32, s128, s128, f32);
void func_001F36A8(s32, s32);
s32 func_001F36E8(s32, s32);
void func_00201BD8(s32, s32, s32, s32, s32);
s32 func_00202078(s32, s32);
s32 func_002020B8(s32) __attribute__((pure));
s32 func_002021D0(s32, s128, f32);
s128 func_002023B8(s32, s128, s128, s32);
s128 func_00207D60(s32) __attribute__((pure));
s32 func_00208480(s32, s128);
s32 func_002C3208(void);
s128 func_002C3370(void);

extern s32 D_00534568;
extern s32 D_0053456C;

s32 func_001F2668(s32 actor) {
    f32 distance;
    f32 clippedDistance;
    f32 low;
    f32 high;
    s128 hit;
    s128 point;
    s128 origin;
    s128 target;
    s32 temp_a0;
    s32 state;
    s32 body;
    s32 work;
    s32 data;
    s32 query;
    s32 flags;
    register s32 test __asm__("$2");
    register s32 timer __asm__("$3");
    s32 temp_v0;
    s32 entry;
    s32 owner;

    work = func_001E7540(actor, 4);
    data = func_001E7200(actor);
    state = func_001E74B0(actor);
    body = func_001E7328(actor);
    query = func_001E7278(actor);
    if (state != 0) {
        goto update;
    }
    func_001F36A8(query, func_001E7218(actor));
    func_001E74D0(actor, 0x100);
    func_00208480(body, M2C_FIELD(data, s128 *, 0x110));
    func_001E7358(actor, 2);
    M2C_FIELD(work, s32 *, 0x2C) = M2C_FIELD(work, s32 *, 0x28) = M2C_FIELD(work, s32 *, 0x20) = M2C_FIELD(work, s32 *, 0) = 0;
    return func_001E7548(actor);
update:
    if (state != 1) {
        goto tick;
    }
    flags = func_001E74B8(actor) & 4;
    owner = func_001E7218(actor);
    origin = func_00207D60(body);
    if (D_0053456C < M2C_FIELD(work, s32 *, 0x2C)) {
        goto finish;
    }
    temp_a0 = M2C_FIELD(work, s32 *, 0);
    if (temp_a0 == 0) {
        goto choose_target;
    }
    if (func_002021D0(func_002020B8(temp_a0), origin, 0.0f) == 0) {
        goto choose_target;
    }
    owner = func_00202078(M2C_FIELD(work, s32 *, 0), 0);
    func_001E7220(actor, owner);
    M2C_FIELD(work, s32 *, 0x20) = 0;
choose_target:
    if (flags == 0) {
        goto clamp_height;
    }
    target = M2C_FIELD(func_002C3208(), s128 *, 0x10);
    goto check_distance;
clamp_height:
    point = func_002C3370();
    func_00201BD8(owner, 0, 0, (s32) &low, (s32) &high);
    target = vec_with_y(point, float_clamp(low_float(prot3w(point)), low, high));
check_distance:
    distance = vec_x(vec_distance(origin, target));
    if (distance < M2C_FIELD(data, f32 *, 0xC0)) {
        goto reset_timer;
    }
    /* Matching device: retain the test in v0 until the timer is loaded
     * into v1 in the branch-likely delay slot. */
    test = func_001E7298(actor);
    __asm__("" : "+r"(test));
    if (test != 0) {
        goto reset_timer;
    }
    goto check_timer;
reset_timer:
    func_001E72E0(actor);
    M2C_FIELD(work, s32 *, 0x28) = 0;
    goto refresh_query;
check_timer:
    timer = M2C_FIELD(work, s32 *, 0x28);
    __asm__("" : "+r"(timer));
    __asm__("" : : "r"(test));
    if (D_00534568 >= timer) {
        goto refresh_query;
    }
    return func_001E7610(actor, M2C_FIELD(func_001E74A8(actor), s32 *, 4));
refresh_query:
    temp_v0 = M2C_FIELD(work, s32 *, 0x20) - 1;
    M2C_FIELD(work, s32 *, 0x20) = temp_v0;
    if (temp_v0 >= 0) {
        goto check_arrival;
    }
    entry = func_001F36E8(query, owner);
    M2C_FIELD(work, s32 *, 0) = entry;
    if (entry == 0) {
        goto clip_target;
    }
    M2C_FIELD(work, s128 *, 0x10) = func_001C5C50(func_002020B8(entry), origin, target);
    M2C_FIELD(work, f32 *, 0x24) = (f32) M2C_FIELD(data, f32 *, 0x130);
    goto reset_query;
clip_target:
    clippedDistance = vec_x(vec_distance(origin, func_002023B8(owner, origin, target, (s32) &hit)));
    M2C_FIELD(work, s128 *, 0x10) = target;
    M2C_FIELD(work, f32 *, 0x24) = float_max(M2C_FIELD(data, f32 *, 0x130), distance - clippedDistance);
reset_query:
    M2C_FIELD(work, s32 *, 0x20) = 0x1E;
check_arrival:
    if (func_001F1C68(actor) != 0) {
        goto measure;
    }
    goto move;
measure:
    if (flags == 0) {
        goto measure_full;
    }
    distance = low_float(vec_distance_xz(origin, target));
    goto compare;
measure_full:
    distance = vec_x(vec_distance(origin, target));
compare:
    if (!((distance - M2C_FIELD(work, f32 *, 0x24)) < 1.0f)) {
        goto move;
    }
finish:
    return func_001E76C0(actor);
move:
    func_001F1CC0(actor, M2C_FIELD(work, s128 *, 0x10), target, M2C_FIELD(work, f32 *, 0x24));
    func_001E9510(actor);
    func_001E9228(actor, 1);
tick:
    M2C_FIELD(work, s32 *, 0x28) = (s32) (M2C_FIELD(work, s32 *, 0x28) + 1);
    M2C_FIELD(work, s32 *, 0x2C) = (s32) (M2C_FIELD(work, s32 *, 0x2C) + 1);
    return 0;
}
