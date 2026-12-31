#include "common.h"
#include "mmi.h"

s32 sound_play_at(s32, s128, f32);
void object_delete(s32);
s128 *minion_config(s32);
s128 func_001E7208(s32);
s32 func_001E7210(s32);
s32 minion_model(s32) __attribute__((pure));
s32 func_001EBF40(s32);
s32 func_001F0DB8(s128, s128, s128, s128, s32, s32, s128, s128);
s128 body_place(s32);
s128 body_direction(s32);
s32 effect_make(s128, s128);
extern s128 D_00511C20[], D_00511C30[], D_00511C40[], D_00511C50[], D_00511C60[], D_00511C70[], D_00511C80[], D_00511C90[], D_00511CA0[], D_00511CB0[];

/* The part of the body that hits, by the motion. The names are guesses. */
static inline s128 part_of_motion(s128 motion) {
    if (vec_equal(motion, *D_00511C20)) {
        return *D_00511C30;
    }
    if (vec_equal(motion, *D_00511C40)) {
        return *D_00511C50;
    }
    if (vec_equal(motion, *D_00511C60)) {
        return *D_00511C70;
    }
    if (vec_equal(motion, *D_00511C80)) {
        return *D_00511C90;
    }
    return *D_00511CA0;
}

void minion_zlime_split(s32 actor) {
    s32 model = minion_model(actor);
    s128 name = func_001E7208(actor);
    s128 part = part_of_motion(*minion_config(actor));
    s32 power = func_001EBF40(func_001E7210(actor));
    s128 place = body_place(model);
    s128 direction = body_direction(model);

    object_delete(func_001F0DB8(name, place, direction, part, 0, power, 0, 0));
    object_delete(func_001F0DB8(name, place, direction, part, 2, power, 0, 0));
    sound_play_at(0x1C5, place, 5.0f);
    if (vec_is_nonzero(*D_00511CB0)) {
        effect_make(*D_00511CB0, place);
    }
}
