#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
typedef struct { char *text; s32 y; s32 unk8; } Line;
extern Line D_004D7150[];
TABLE_IN_THIS_FILE(D_004D7150, 0x90);
static inline void set_rect(Sprite *p, s32 x, s32 y, s32 w, s32 h) {
    p->unk80 = x;
    p->unk82 = y;
    p->unk84 = w;
    p->unk86 = h;
}
Sprite *sprite_new(s32);
s32 texture_find_text(s32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
#include "version.h"
extern s128 D_005229D0[], D_005229E0[], D_005229F0[], D_00522A00[];
extern Line D_004D7150[];
Sprite *sprite_new(s32);
s32 texture_find_text(s32);
s128 dvt_send_read_value(s128, s128, s128);

void t_gallery_title_draw(s32 arg0, s32 arg1, s32 arg2) {
    s128 at = dvt_send_read_value(M2C_FIELD(D_005229D0, s128 *, 0), M2C_FIELD(D_005229E0, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    s128 size = dvt_send_read_value(M2C_FIELD(D_005229F0, s128 *, 0), M2C_FIELD(D_00522A00, s128 *, 0), vec_set(1.0f, 1.0f, 0.0f, 0.0f));
#ifdef VERSION_SCPS_15025
    f32 x, w, h;
    Sprite *p;

    w = low_float(size);
    x = low_float(at);
    h = low_float(prot3w(size));
#else
    f32 w = low_float(size);
    f32 h = low_float(prot3w(size));
    Sprite *p;

#endif
    if (M2C_FIELD(arg0, s32 *, 0x748) != 0 && M2C_FIELD(arg0, s32 *, 0x980) == 0) {
        p = sprite_new(0);
        p->unk4 = 1;
        p->unk8 = arg2;
        p->unkC = texture_find_text((s32) D_004D7150[arg1].text);
        set_colors(p, color_set(128.0f, 128.0f, 128.0f, 128.0f));
        set_rect(p, 0xFF8, (u16) D_004D7150[arg1].y * 0x10 + 8, 0xFF0, 0x200);
        p->unk10 = vec_set(BY_VERSION(low_float(at), x - D_004D7150[arg1].unk8 * 12 * 0.001953125f), M2C_FIELD(arg0, f32 *, 0x740), 0.0f, 0.0f);
        p->unk30 = vec_set(w * 0.4980469f, h * 32.0f * (1.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
        p->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    }
}
