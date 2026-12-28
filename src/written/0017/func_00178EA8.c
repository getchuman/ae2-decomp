#include "packed_copy.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

s128 func_001383B8(s32);
f32 func_00138500(s32, s128);
f32 func_00138518(s32);
void func_00139938(s32, s128, s128, s32, f32);
s32 func_00139998(s32);
s128 func_0017C3B0(s128, s128);
f32 func_0017C5F8(s128, s128);
s128 func_0017C778(void);
s128 func_0017CAC8(s128, f32);
s128 func_0017D058(s128);
s32 func_0017FF10(s128, s32);
s32 func_002C3208(void);

extern f32 D_0052D3FC;
extern f32 D_0052D400;

void func_00178EA8(s32 state) {
    f32 side;
    /* Matching devices: hold the conversion factors and step across calls,
     * and keep the direction copy and signed turn in the argument registers. */
    register f32 inv180 __asm__("$f21");
    register f32 pi __asm__("$f22");
    register f32 turn __asm__("$f12");
    f32 angle;
    s128 target;
    s128 offset;
    s128 candidate;
    s128 heading;
    register s128 direction __asm__("$4");
    s32 camera;
    s32 actor;
    s32 attempt;
    s32 sign;
    register f32 step __asm__("$f23");
    f32 distance;

    attempt = 0;
    actor = M2C_FIELD(state, s32 *, 0);
    if (func_00138518(actor) <= 20.0f || !M2C_FIELD(state, s32 *, 0x564)) {
        camera = func_002C3208();
        target = func_0017C778();
        side = func_0017C5F8(M2C_FIELD(camera, s128 *, 0x20), func_0017C3B0(target, func_001383B8(actor)));
        if (side > 0.0f) {
            M2C_FIELD(state, s32 *, 0x564) = 1;
        } else if (side < 0.0f) {
            M2C_FIELD(state, s32 *, 0x564) = -1;
        } else {
            sign = random_below(2) ? 1 : -1;
            M2C_FIELD(state, s32 *, 0x564) = sign;
        }
    }
    distance = M2C_FIELD(state, f32 *, 0xD8);
    heading = func_0017C3B0(M2C_FIELD(state, s128 *, 0x550), func_001383B8(actor));
    offset = vec_scale(heading, distance);
    candidate = func_0017D058(vec_add(func_001383B8(actor), offset));
    angle = (random_unit() * 60.0f) + 30.0f;
    pi = D_0052D3FC;
    inv180 = D_0052D400;
    step = 8.0f;

    while (!func_0017FF10(candidate, 2) && attempt < 99) {
        direction = heading;
        if (M2C_FIELD(state, s32 *, 0x564) <= 0) {
            turn = angle * pi;
            direction = por_0b(heading);
            __asm__("" : "+f"(turn));
        } else {
            turn = -angle * pi;
        }
        heading = func_0017CAC8(direction, turn * inv180);
        __asm__ volatile("" : : "r"(heading));
        angle += step;
        offset = vec_scale(heading, distance);
        candidate = vec_add(func_001383B8(actor), offset);
        attempt += 1;
    }
    if (!func_00139998(actor) && func_00138500(actor, candidate) >= 5.0f) {
        func_00139938(actor, candidate, heading, 1, M2C_FIELD(state, f32 *, 0xCC));
        M2C_FIELD(state, s128 *, 0x550) = func_001383B8(actor);
    }
    if (func_00138518(actor) < 40.0f) {
        M2C_FIELD(state, s128 *, 0x550) = func_0017C778();
    }
}
