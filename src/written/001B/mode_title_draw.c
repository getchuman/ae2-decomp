#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "matrix_stack.h"
#include "sprite.h"
#include "globals/D_0054A8D0.h"
#include "game.h"
Sprite *sprite_new(s32);
void func_00193DB0(void);

typedef struct { void (*draw)(void); u8 pad[12]; } Action;
extern Action D_003EC340[];

void mode_title_draw(void) {
    Sprite *sprite;
    s32 mode;
    func_00193DB0();
    mode = D_0054A8D0.unk4;
    if ((u32)(mode - 3) < 2 || mode == 6 || (mode == 7 && D_0054A8D0.unk8 == 3)) {
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 5;
        sprite->unkC = -1;
        set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, 112.0f));
        sprite->unk70 = 0x46;
        sprite->unk50 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        ((VecUnion *)&sprite->unk10)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        sprite->unk30 = vec_set(1.0f / D_003B20A0.width_ratio, 1.0f, 0.0f, 0.0f);
    }
    D_003EC340[D_0054A8D0.unk4].draw();
}
