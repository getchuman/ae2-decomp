#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "ground.h"
#include "float_minmax.h"
f32 func_001A2D50(f32);
s32 func_001E7200(s32);
s32 func_001E7218(s32);
s64 func_001E7288(s32);
s32 func_001E7298(s32);
s32 func_001E7328(s32);
void func_001E7358(s32, s32);
s32 func_001E74A8(s32);
s32 func_001E74B0(s32);
s32 func_001E74B8(s32);
void func_001E74D0(s32, s32);
void func_001E7508(s32, f32);
s32 func_001E7540(s32, s32) __attribute__((pure));
s32 func_001E7548(s32);
s32 func_001E7610(s32, s32);
f32 func_001E8E00(s32, f32, f32);
f32 func_001E8ED0(s32, f32, f32, f32);
f32 func_001E8F70(s32, f32, f32, f32);
s128 func_001E9228(s32, s32);
f32 func_001E9510(s32);
s32 func_001E95A8(s32, s128);
s32 func_001F1C68(s32);
void func_00201BD8(s32, s32, s32, s32, s32);
s128 func_00201CE8(s32);
s128 func_002023B8(s32, s128, s128, s32);
s128 func_00207D60(s32);
s128 func_00207D78(s32);
f32 func_00207D80(s32);
s32 func_00208480(s32, s128);
s32 func_002C3208(void);

extern M2C_UNK D_00512340[];
extern M2C_UNK D_00512350[];

/* Matching devices: pins preserve the direction and angle registers. The
   empty constraints keep the decision branches and length comparison in order. */
s32 func_001F1F68(s32 actor) {
    s128 sp30;
    f32 bottom;
    f32 top;
    register s128 horizontal __asm__("$16");
    register s128 delta __asm__("$3");
    f32 minDistance;
    f32 x;
    f32 height;
    f32 heading;
    f32 temp_f25;
    f32 temp_f26;
    f32 z;
    f32 var_f0;
    f32 turn;
    register f32 angle __asm__("$f1");
    register s128 temp_a0 __asm__("$4");
    s128 origin;
    s128 point;
    s128 position;
    s128 reference;
    s128 direction;
    s128 candidate;
    s32 useGround;
    s32 state;
    register s32 result __asm__("$2");
    s32 temp_s1;
    s32 temp_s4;
    s32 target;
    s32 work;
    s32 object;
    register s32 var_v1 __asm__("$3");

    target = func_001E7540(actor, 4);
    work = func_001E7200(actor);
    state = func_001E74B0(actor);
    object = func_001E7328(actor);
    useGround = func_001E74B8(actor) & 4;
    if (state != 0) {
        goto block_15;
    }
    minDistance = M2C_FIELD(work, f32 *, 0xF8) * 20.0f;
    origin = func_00207D60(object);
    temp_s1 = func_001E7218(actor);
    do {
        candidate = func_002023B8(temp_s1, func_00201CE8(temp_s1), vec_add(origin, vec_scale(vec_random_xz(), M2C_FIELD(work, f32 *, 0xF0))), (s32) &sp30);
        M2C_FIELD(target, s128 *, 0) = candidate;
    } while (vec_x(vec_distance(origin, candidate)) < minDistance);
    if (useGround == 0) {
        goto block_12;
    }
    M2C_FIELD(target, s128 *, 0) = find_ground(M2C_FIELD(target, s128 *, 0), 35.0f);
    goto block_13;
block_12:
    point = M2C_FIELD(target, s128 *, 0);
    func_00201BD8(temp_s1, 0, 0, (s32) &bottom, (s32) &top);
    {
        f32 low = bottom, high = top;
        M2C_FIELD(target, s128 *, 0) = vec_with_y(point, low + (random_unit() * (high - low)));
    }
block_13:
    func_001E74D0(actor, 0x100);
    func_00208480(object, M2C_FIELD(work, s128 *, 0xE0));
    func_001E7358(actor, 0);
    M2C_FIELD(target, s32 *, 0x10) = 0;
    return func_001E7548(actor);
block_15:
    result = 1;
    if (state != result) {
        return 0;
    }

    __asm__("" ::: "$2");
    temp_s4 = func_001E74A8(actor);
    temp_f25 = M2C_FIELD(work, f32 *, 0xF8) * 0.5f;
    temp_f26 = M2C_FIELD(work, f32 *, 0xF4) * 0.5f;
    reference = M2C_FIELD(func_002C3208(), s128 *, 0x10);
    position = func_00207D60(object);
    direction = func_00207D78(object);
    heading = func_00207D80(object);
    if (func_001F1C68(actor) != 0) {
        goto block_18;
    }
    goto block_31;
block_18:
    temp_a0 = M2C_FIELD(func_001E7200(actor), s128 *, 0x140);
    if (vec_equal(temp_a0, M2C_FIELD((void *)D_00512340, s128 *, 0)) || vec_equal(temp_a0, M2C_FIELD((void *)D_00512350, s128 *, 0))) {
        if ((s32)func_001E7288(actor)) { var_v1 = -1; }
        else { __asm__ volatile(""); var_v1 = 0; }
    } else var_v1 = 0;
    if (var_v1) goto block_31;
    if (vec_x(vec_distance(reference, position)) < M2C_FIELD(work, f32 *, 0xC0)) {
        goto block_30;
    }
    if (func_001E7298(actor) != 0) {
        goto block_29;
    }
    goto block_31;
block_29:
block_30:
    return func_001E7610(actor, M2C_FIELD(temp_s4, s32 *, 0x10));
block_31:
    delta = vec_sub(M2C_FIELD(target, s128 *, 0), position);
    {
        /* vec_drop_y with the mask in a0. */
        register u64 mask __asm__("$4") = 0xFFFFFFFFULL;
        height = low_float(prot3w(delta));
        horizontal = delta;
        __asm__("and %0,%0,%1" : "+r"(horizontal) : "r"(mask));
    }
    __asm__("" : : "r"(delta));
    {
        VecUnion length;
        register f32 two __asm__("$f1");
        length.v = vec_length(horizontal);
        __asm__ volatile("" ::: "memory");
        two = 2.0f;
        __asm__ volatile("" : : "f"(two) : "memory");
        if (length.f[0] < two) goto block_35;
    }
    if (func_001E95A8(actor, direction) != 0) {
        M2C_FIELD(target, s32 *, 0x10) = 1;
    } else {
        if (M2C_FIELD(target, s32 *, 0x10) == 0) goto block_37;
block_35:
        return func_001E7610(actor, (s32) func_001F1F68);
    }
    if (M2C_FIELD(target, volatile s32 *, 0x10) != 0) goto block_50;
block_37:
    z = low_float(pcpyud_a0(horizontal));
    x = low_float(horizontal);
    if (z == 0.0f) {
        angle = 1.5707963f;
        if (x < 0.0f) {
            angle = -1.5707963f;
        }
    } else {
        angle = func_001A2D50(x / z);
        if (z < 0.0f) {
            if (x < 0.0f) {
                var_f0 = -3.1415926f;
                angle += var_f0;
            } else {
                var_f0 = 3.1415926f;
                angle += var_f0;
            }
        }
    }
    angle -= heading;
    turn = angle_wrap(angle);
    goto block_51;
block_50:
    turn = 1.5707963f;
block_51:
    func_001E8F70(actor, turn, M2C_FIELD(work, f32 *, 0xFC), M2C_FIELD(work, f32 *, 0x100));
    func_001E8E00(actor, M2C_FIELD(work, f32 *, 0xF8), M2C_FIELD(work, f32 *, 0xF4));
    if (useGround != 0) {
        goto block_54;
    }
    func_001E8ED0(actor, height, temp_f25, temp_f26);
    goto block_55;
block_54:
    func_001E7508(actor, 0.0f);
block_55:
    func_001E9510(actor);
    func_001E9228(actor, 0);
    return 0;
}
