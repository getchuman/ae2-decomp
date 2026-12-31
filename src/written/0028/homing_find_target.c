#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 float_cos(f32);
s32 func_001C6450(s32, s128, s128, s128);
void *func_001DA978(s32);
s32 func_001DAD70(s32, s32, s128, s32, s32);
void homing_target_add(s32);

/* The names are guesses. */
typedef struct {
    s32 who;
    u8 unk4[8];
    s32 used;
} Known;
extern Known D_005D9F50[];

typedef struct {
    s32 kind;
    f32 angle, cosine, length;
    s64 who;
} Cone;

static inline void cone_set(Cone *cone, s32 kind, f32 angle, f32 length, s64 who) {
    cone->kind = kind;
    cone->angle = angle;
    cone->cosine = float_cos(angle * 0.5f);
    cone->length = length;
    cone->who = who;
}

static inline s32 is_known(s32 who) {
    s32 i;
    s32 found = 0;

    for (i = 0; i < 3; i++) {
        if (D_005D9F50[i].used != 0 && D_005D9F50[i].who == who) {
            found = 1;
            break;
        }
    }
    return found;
}

/* Hands the first object in the cone that is not in the table yet to homing_target_add. */
void homing_find_target(s128 from, s128 way, f32 angle, f32 length) {
    s32 list[0x18];
    Cone cone;
    VecUnion place;
    s32 count, n;
    /* Matching device: without it the count and the place in the list swap their registers. */
    register s32 done __asm__("$20") = 0;

    count = func_001DAD70((s32) list, 0x18, 0, 8, 0);
    count += func_001DAD70((s32) (list + count), 0x18 - count, 0, 2, 0);
    for (n = 0; done < count; n++) {
        s32 who = (s32) func_001DA978(list[n]);

        place.v = M2C_FIELD(who, VecUnion *, 0x10).v;
        place.f[1] += M2C_FIELD(who, f32 *, 0x4C) * 0.5f;
        cone_set(&cone, 1, angle, length, (u32) who);
        if (func_001C6450((s32) &cone, from, way, place.v) != 0) {
            s32 known = is_known(who);

            done++;
            if (!known) {
                homing_target_add(who);
                return;
            }
        } else {
            done++;
        }
    }
}
