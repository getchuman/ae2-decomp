#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
s32 func_0034BE98(s32);

extern f32 D_003B2164[];
typedef struct { u8 pad[0x20]; int id; u8 tail[12]; } Entry;
extern Entry D_004D7240[];
typedef struct { int texture; float width; } Image;
extern Image D_004D7450[];


#define ID D_004D7240[M2C_FIELD(arg0, s32 *, 0x3F0)].id

void func_00302FE8(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    f32 width;
    s32 size;
    Sprite *sprite;

    width = D_004D7450[ID].width;
    sprite = func_0018A3F8(0);
    sprite->unk4 = 1;
    sprite->unk8 = arg1;
    sprite->unkC = func_0034BE98(D_004D7450[ID].texture);
    set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, 128.0f));
    ((VecUnion *) &sprite->unk10)->v = vec_set(fparg0, fparg1, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set((width * 0.001953125f) / D_003B2164[0], width * 0.0022321428f, 0.0f, 0.0f);
    sprite->unk80 = 0;
    sprite->unk82 = 0;
    size = ((s32)width * 0x10) & 0xffff;
    sprite->unk86 = sprite->unk84 = size;
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
}
