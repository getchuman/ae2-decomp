#include "common.h"
#include "mmi.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s128 position;
    f32 unk10, unk14, unk18, unk1C, unk20, unk24;
} Place;

typedef struct {
    f32 x, z;
} Pair;

/* x and z for each number */
extern f32 D_00501560[][2];
extern Pair D_00501588[];

void func_001C1A30(Place *place, s32 unused, s32 number) {
    f32 angle;

    place->position = vec_set(D_00501560[number][0], 0.0f, D_00501560[number][1], 1.0f);
    angle = number * 0.78539813f;
    place->unk10 = D_00501588[number].x;
    place->unk1C = D_00501588[number].x;
    place->unk20 = place->unk14 = 9.0f;
    place->unk24 = place->unk18 = angle;
}
