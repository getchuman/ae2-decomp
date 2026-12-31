#include "common.h"
#include "m2c_macros.h"
#include "packed_copy.h"

#include "vu0.h"

s128 func_001383B8(s32);
f32 func_00138500(s32, s128);
f32 func_00138518(s32);
s32 func_001397C8(s32, s128, f32);
void func_00139960(s32, s128, s128, s128, s32, f32);
s32 func_00139998(s32);
s32 func_0014DE70(s128);
s128 func_0017C3B0(s128, s128);
f32 func_0017C5F8(s128, s128);
s128 func_0017C778(void);
s128 func_0017CAC8(s128, f32);
s128 func_0017CB68(s128, s128, s128, f32);
s32 func_002711C0(void);
s32 func_002C3208(void);


static inline f32 to_radians(f32 degrees) {
    return degrees * 3.1415926f * 0.0055555553f;
}

/* v with a new third component. The turn in place is a guess: vec_with_z_in_high needs one copy less. */
static inline s128 vec_with_turned_z(s128 v, f32 z) {
    s128 high;

    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    __asm__("pextlw %0,%2,%1" : "=r"(high) : "r"(high), "r"(z));
    __asm__("prot3w %0,%0" : "+r"(high));
    return pcpyld(high, v);
}

void func_0014EDB0(s32 state) {
    f32 side;
    s128 direction;
    f32 degrees;
    s128 target;
    s128 target2;
    s128 offset;
    s128 vector;
    s128 position;
    s128 candidate;
    s128 heading;
    s32 camera;
    s32 actor;
    f32 distance;
    s32 attempt;

    attempt = 0;
    actor = M2C_FIELD(state, s32 *, 0);
    if (M2C_FIELD(state, s32 *, 0x5F0) == 0) {
        target = func_0017C778();
        M2C_FIELD(state, s128 *, 0x600) = func_0017C3B0(target, func_001383B8(actor));
    }
    if (func_00138518(actor) <= 20.0f || !M2C_FIELD(state, s32 *, 0x5F0)) {
        camera = func_002C3208();
        target2 = func_0017C778();
        side = func_0017C5F8(M2C_FIELD(camera, s128 *, 0x20), func_0017C3B0(target2, func_001383B8(actor)));
        if (side > 0.0f) {
            M2C_FIELD(state, s32 *, 0x5F0) = 1;
        } else if (side < 0.0f) {
            M2C_FIELD(state, s32 *, 0x5F0) = -1;
        } else {
            M2C_FIELD(state, s32 *, 0x5F0) = random_below(2) ? 1 : -1;
        }
    }

    distance = M2C_FIELD(state, f32 *, 0xB8);
    heading = func_0017C3B0(M2C_FIELD(state, s128 *, 0x5E0), func_001383B8(actor));
    offset = vec_scale(heading, distance);
    candidate = vec_add(func_001383B8(actor), offset);
    degrees = random_unit() * 90.0f;
    while (!func_0014DE70(candidate) && attempt < 99) {
        if (M2C_FIELD(state, s32 *, 0x5F0) <= 0) {
            heading = func_0017CAC8(heading, to_radians(degrees));
        } else {
            heading = func_0017CAC8(heading, to_radians(-degrees));
        }
        degrees += 8.0f;
        vector = vec_scale(heading, distance);
        candidate = vec_add(func_001383B8(actor), vector);
        attempt++;
    }
    if (!func_00139998(actor) && func_00138500(actor, candidate) >= 5.0f &&
        (func_002711C0() || func_00138518(actor) < M2C_FIELD(state, f32 *, 0xC4))) {
        func_00139960(actor, candidate, M2C_FIELD(state, s128 *, 0x600), heading, 0, M2C_FIELD(state, f32 *, 0xBC));
        M2C_FIELD(state, s128 *, 0x600) = heading;
        M2C_FIELD(state, s128 *, 0x5E0) = func_001383B8(actor);
    }

    position = func_001383B8(actor);
    direction = func_0017C3B0(position, func_0017C778());
    vector = func_0017CB68(vec_with_turned_z(0, 1.0f), direction, vec_with_turned_z(0, 1.0f), 0.78539801f);
    candidate = vec_add(func_001383B8(actor), vec_scale(vector, 10.0f));
    func_001397C8(actor, candidate, 10.0f);
    if (func_00138518(actor) < 15.0f) {
        M2C_FIELD(state, s128 *, 0x5E0) = func_0017C778();
    }
}
