#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "game.h"

typedef struct {
    s32 unk0[4];
    s32 mask;
    s32 unk14[27];
} Entry; /* size 0x80 */
typedef struct {
    s64 low, high;
} Words;
s128 values_name_if_set(s32, s128);
s128 direction_from_angles(s128);
s32 object_find(s128);
s128 func_001DA710(s32);
s128 func_001DA718(s32);
s128 func_001DA880(s32);
s128 object_position(s32);
s128 object_direction(s32);
s128 vehicle_make(s128, s128, s128, s32, s128);
extern Entry D_004D5A10[];
extern s128 D_0051FBD0[], D_0051FBE0[];

static inline s32 find_target(s128 name) {
    if (vec_is_nonzero(name)) {
        return object_find(name);
    }
    return 0;
}

s128 vehicle_create(s32 self, s32 *out) {
    s32 found = -1;
    s32 i;

    out[0] = low_word(script_arg(0));
    for (i = 0; i < 5; i++) {
        if (out[0] & D_004D5A10[i].mask) {
            found = i;
            break;
        }
    }
    if (found >= 0) {
        s128 name = values_name_if_set(D_003B20A0.stage_values, D_0051FBD0[0]);
        s32 target = find_target(name);
        s32 result;
        s128 pos, dir;

        if (target != 0) {
            pos = func_001DA710(target);
            dir = direction_from_angles(func_001DA718(target));
            if (vec_is_zero(dir)) {
                dir = vec_axis_z();
            }
        } else {
            pos = object_position(self);
            dir = object_direction(self);
        }
        result = low_word(vehicle_make(D_0051FBE0[0], pos, dir, found, vec_words(self, 0, 0, 0)));
        if (result >= 0) {
            Words copy;
            union {
                s128 v;
                Words words;
            } value;

            value.v = func_001DA880(self);
            out[1] = result;
            copy = value.words;
        }
    }
    return 0;
}
