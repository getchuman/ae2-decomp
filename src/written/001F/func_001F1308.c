#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    s32 unk0;
    s32 model;
} Body;

s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s128 *func_001E7200(s32) __attribute__((pure));
s32 func_001E7328(s32);
Body *func_001E7330(s32);
s128 func_001E7610(s32, s32 (*)(s32));
void func_001E8C90(s32, s128);
s32 func_001F48E0(s32);
s128 func_00207D60(s32);
s128 *func_002087A8(s32);
s32 func_002812C0(s128, s128, s128, f32);
extern s128 D_00512230[], D_00512240[], D_00512250[], D_00512260[], D_00512270[], D_00512280[], D_00512290[], D_005122A0[], D_005122B0[];

static inline s32 start_effect(s128 name, s128 place, f32 scale) {
    return func_002812C0(name, place, vec_axis_y(), scale);
}

void func_001F1308(s32 actor) {
    s128 body;
    s128 hand;
    s32 sound;
    s128 motion = *func_001E7200(actor);
    s32 changed = 0;

    if (vec_equal(motion, *D_00512230)) {
        func_001E8C90(actor, *D_00512240);
        changed = 1;
    } else if (vec_equal(motion, *D_00512250)) {
        func_001E8C90(actor, *D_00512260);
        changed = 1;
    } else if (vec_equal(motion, *D_00512270)) {
        func_001E8C90(actor, *D_00512280);
        changed = 1;
    }
    if (changed) {
        body = func_00207D60(func_001E7328(actor));
        hand = mat_apply(func_002087A8(func_001E7330(actor)->model), vec_unit_w());
        start_effect(*D_00512290, hand, 1.5f);
        start_effect(*D_005122A0, body, 1.5f);
        sound = func_001B7E98(*D_005122B0);
        if (sound >= 0) {
            func_001B7A88(sound, hand, 2.0f);
        }
    }
    func_001E7610(actor, func_001F48E0);
}
