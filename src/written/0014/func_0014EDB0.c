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

extern f32 D_0052D0B8, D_0052D0BC, D_0052D0C0;

void func_0014EDB0(s32 state) {
    /* Matching devices: retain conversion factors across calls and schedule
     * the initial multiply and direction copies around the loop branches. */
    register f32 angle __asm__("$f12");
    f32 side;
    register f32 inv180 __asm__("$f21");
    register f32 pi __asm__("$f22");
    register f32 step __asm__("$f23");
    register s128 direction __asm__("$4");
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
    {
        register f32 rand __asm__("$f1") = random_unit();
        register f32 max __asm__("$f0") = 90.0f;
        pi = D_0052D0B8;
        inv180 = D_0052D0BC;
        step = 8.0f;
        __asm__("" : "+f"(max) : "f"(pi), "f"(inv180), "f"(step));
        degrees = rand * max;
    }
    while (!func_0014DE70(candidate) && attempt < 99) {
        direction = heading;
        if (M2C_FIELD(state, s32 *, 0x5F0) <= 0) {
            angle = degrees * pi;
            direction = por_0b(heading);
            __asm__("" : "+f"(angle));
        } else {
            angle = -degrees * pi;
        }
        heading = func_0017CAC8(direction, angle * inv180);
        __asm__ volatile("" : : "r"(heading));
        degrees += step;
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
    {
        /* Matching devices: preserve the packed unit axis construction
         * and its register reuse around the delta and tilt loads. */
        register s128 delta __asm__("$5");
        register s128 ret __asm__("$2") = func_0017C3B0(position, func_0017C778());
        register s128 zero __asm__("$3") = 0;
        register f32 tilt __asm__("$f12");
        register s128 hi __asm__("$6");
        register s128 upper __asm__("$4") = pcpyud(zero, zero);

        __asm__ volatile("" : "+r"(ret) : "r"(upper));
        delta = ret;
        hi = por_0b(upper);

        __asm__ volatile("" : : "r"(delta) : "memory");
        {
            register s32 one __asm__("$2") = 0x3F800000;
            hi = pextlw(one, hi);
        }
        __asm__ volatile("" : : "r"(hi) : "memory");
        tilt = D_0052D0C0;
        {
            register s128 axis __asm__("$4") = por_0b(hi);
            axis = pcpyld(prot3w(axis), zero);
            vector = func_0017CB68(axis, delta, axis, tilt);
        }
        candidate = vec_add(func_001383B8(actor), vec_scale(vector, 10.0f));
        func_001397C8(actor, candidate, 10.0f);
    }
    if (func_00138518(actor) < 15.0f) {
        M2C_FIELD(state, s128 *, 0x5E0) = func_0017C778();
    }
}
