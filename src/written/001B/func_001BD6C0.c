#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"

typedef struct {
    s32 x, y, right, bottom;
} Area;
s32 func_0018A3F8(s32);
s32 func_0034BE98(s32);
extern s32 D_00500EC0[];
extern Area D_003EC220[];
extern f32 D_0052DDB0;

void func_001BD6C0(s32 i, f32 x, f32 y) {
    Sprite *sprite = (Sprite *)func_0018A3F8(0);

    sprite->unk4 = 1;
    sprite->unk8 = 5;
    sprite->unkC = func_0034BE98((s32)D_00500EC0);
    sprite->unk70 = 0x44;
    sprite->unk80 = D_003EC220[i].x << 4;
    sprite->unk82 = D_003EC220[i].y << 4;
    sprite->unk84 = D_003EC220[i].right << 4;
    sprite->unk86 = D_003EC220[i].bottom << 4;
    set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    sprite->unk30 = vec_set(0.78125f, D_0052DDB0, 0.0f, 0.0f);
    sprite->unk50 = vec_set(0.5f, 0.0f, 0.0f, 0.0f);
    sprite->unk10 = vec_set(x, y, 0.0f, 0.0f);
}
