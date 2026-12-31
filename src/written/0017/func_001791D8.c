#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s64 func_001383A0(s32);
s128 func_001383B8(s32);
s128 func_00138468(s32);
s128 func_00138B18(s32, s128);
void func_00138FC0(s32, s32);
void func_0017CA68(s32, s32);
s32 func_0017E948(s128, s128, s64);
s128 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);

extern VecUnion D_004F6980[];
extern VecUnion D_004F6990[];

/* v with z, and all of it times a factor. */
static inline s128 scaled_with_z(s128 v, f32 z, f32 factor) {
    return vec_scale(vec_with_z_in_place(v, z), factor);
}

/* If there is something 10 in front of the actor, plays the effect and changes the state. */
void func_001791D8(s32 arg0) {
    s32 actor = M2C_FIELD(arg0, s32 *, 0);
    s128 offset, start, end;

    if (M2C_FIELD(arg0, s32 *, 4) == 6) {
        return;
    }
    offset = scaled_with_z(0, 1.0f, 10.0f);
    start = func_001383B8(actor);
    end = vec_add(start, offset);
    if (M2C_FIELD(arg0, s32 *, 0x5A4) != 0) {
        if (func_0017E948(start, end, (u64) func_001383A0(actor) << 32 >> 32)) {
            s128 place;

            func_00138FC0(actor, 3);
            func_001B79C0(0x1C2);
            place = func_00138B18(actor, D_004F6990[0].v);
            func_002812C0(D_004F6980[0].v, place, func_00138468(actor), 2.5f);
            func_0017CA68(arg0 + 4, 6);
        }
    }
}
