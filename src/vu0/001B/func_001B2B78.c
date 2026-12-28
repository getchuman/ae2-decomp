#include "common.h"
#include "mmi.h"

typedef union {
    s128 v;
    f32 f[4];
} Vector;
/* The same as Sprite in sprite.h, with its vectors as floats. */
typedef struct {
    s32 unk0, unk4, unk8;
    s16 unkC, unkE;
    Vector unk10, unk20, unk30, unk40, unk50;
    s32 color[4];
    s64 unk70;
    s32 unk78, unk7C;
    s16 unk80, unk82, unk84, unk86;
    f32 unk88, unk8C;
} FloatSprite;
s32 func_0018A3F8(s32);
extern f32 D_0052DC64;

void func_001B2B78(s32 unused, FloatSprite *from) {
    FloatSprite *to = (FloatSprite *)func_0018A3F8(0);
    s32 image = from->unkC;
    s32 depth;

    to->unk4 = 1;
    to->unkC = image;
    to->unk30.v = from->unk30.v;
    to->unk80 = from->unk80;
    depth = from->unk8 - 0x10;
    if (depth < 0) {
        depth = 0;
    }
    to->unk8 = depth;
    to->unk82 = from->unk82;
    to->unk84 = from->unk84;
    to->unk86 = from->unk86;
    to->unk50.v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    to->unk88 = from->unk88;
    to->unk8C = 0.0f;
    to->unk40.v = vec_set(from->unk40.f[0], from->unk40.f[1], 0.0f, 0.0f);
    to->unk10.v = vec_set(from->unk10.f[0] + D_0052DC64, from->unk10.f[1] + D_0052DC64, 0.0f, 0.0f);
    to->color[0] = 0x40000000;
    to->color[1] = 0x40000000;
    to->color[2] = 0x40000000;
    to->color[3] = 0x40000000;
}
