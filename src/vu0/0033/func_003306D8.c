#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "matrix_stack.h"
#include "sprite.h"
typedef struct { char *text; s32 x; s32 y; } Label;
extern Label D_004DDBC8[];
TABLE_IN_THIS_FILE(D_004DDBC8, 0x158);
Sprite *sprite_new(s32);
static inline Sprite *sprite(s32 kind, s32 layer) {
    Sprite *p = sprite_new(0);
    p->unk4 = kind;
    p->unk8 = layer;
    return p;
}
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
#include "version.h"
s32 func_0032F1D8(s32);
extern Label D_004DDBC8[];
Sprite *sprite_new(s32);
s32 texture_find_text(s32);
extern s32 D_00535EC0;

void func_003306D8(s128 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 kind = func_0032F1D8(M2C_FIELD(D_00535EC0 + arg1 * 4, s32 *, 0x28));
    Sprite *p = sprite_new(0);
    f32 c;
    s128 size;

    p->unk4 = 1;
    p->unk8 = arg3;
    p->unkC = texture_find_text((s32) D_004DDBC8[kind].text);
    c = arg2;
    set_colors(p, color_set(c, c, c, 128.0f));
    p->unk80 = D_004DDBC8[kind].x << 4;
    p->unk82 = D_004DDBC8[kind].y << 4;
    p->unk84 = 0xA00;
    p->unk86 = 0x400;
    p->unk10 = vec_set(low_float(arg0), low_float(prot3w(arg0)), 0.0f, 0.0f);
    size = pcpyud_a0(arg0);
    p->unk30 = vec_set(low_float(size) * 0.3125f, low_float(prot3w(size)) * (64.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
    p->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    p->unk88 = 0.0f;
    p->unk8C = 0.0f;
}
