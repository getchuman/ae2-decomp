#include "common.h"
#include "mmi.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s128 position, texture;
    VecUnion color;
} Corner;

typedef struct {
    s32 kind;
    u8 unk4[0x8C];
} Light;

s32 texture_find_text(s32);
f32 float_cos(f32); /* the cosine */
extern Corner *D_004D1180[];
extern s32 D_004D1188[];
extern char D_0051E1C8[], D_0051E1D8[], D_0051E1E8[], D_0051E1F8[];
extern s32 D_0053663C, D_00536640, D_00536644, D_00536648;
extern Light D_005D6AD0[];

/* Looks up the four textures of the lights, makes the corners of the two rings and marks all lights as unused. */
void func_00281C30(void) {
    s32 i, j;

    D_0053663C = texture_find_text((s32) D_0051E1C8);
    D_00536640 = texture_find_text((s32) D_0051E1D8);
    D_00536644 = texture_find_text((s32) D_0051E1E8);
    D_00536648 = texture_find_text((s32) D_0051E1F8);
    for (j = 0; j < 2; j++) {
        Corner *points = D_004D1180[j];
        s32 count = D_004D1188[j];

        points[0].position = vec_set(0.0f, 0.0f, 0.0f, 1.0f);
        points[0].texture = vec_set(0.0f, 1.0f, 1.0f, 0.0f);
        points[0].color.v = vec_words(32, 48, 255, 110);
        for (i = 1; i < count + 1; i++) {
            f32 number = i;
            f32 angle = number * 6.2831851f / (count - 1);
            f32 x = float_cos(angle) * 1.5f;
            f32 y = float_cos(angle - 1.5707963f);
            f32 part = number / (count - 1);

            points[i].position = vec_set(x, y, 2.6f, 1.0f);
            points[i].texture = vec_set(part, 0.0f, 1.0f, 0.0f);
            points[i].color.v = vec_words(0, 0, 0, 0);
        }
    }
    for (i = 31; i >= 0; i--) {
        D_005D6AD0[i].kind = 0;
    }
}
