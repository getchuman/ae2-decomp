#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
void func_00193DB0(void);

extern f32 D_003B2164[];
typedef struct { void (*draw)(void); u8 pad[12]; } Action;
extern Action D_003EC340[];
typedef struct { u8 p0[0x4]; s32 f4; s32 f8; u8 p1[0x4]; } T0054A8D0;
extern T0054A8D0 D_0054A8D0;

void func_001BE628(void) {
    Sprite *sprite;
    s32 mode;
    func_00193DB0();
    mode = D_0054A8D0.f4;
    if ((u32)(mode - 3) < 2 || mode == 6 || (mode == 7 && D_0054A8D0.f8 == 3)) {
        sprite = func_0018A3F8(0);
        sprite->unk4 = 1;
        sprite->unk8 = 5;
        sprite->unkC = -1;
        set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, 112.0f));
        sprite->unk70 = 0x46;
        sprite->unk50 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        ((VecUnion *)&sprite->unk10)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        sprite->unk30 = vec_set(1.0f / D_003B2164[0], 1.0f, 0.0f, 0.0f);
    }
    D_003EC340[D_0054A8D0.f4].draw();
}
