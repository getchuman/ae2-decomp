#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "angles.h"
#include "globals/D_004D08F0.h"

typedef struct View {
    u8 pad0[0x3C];
    s32 unk3C;
    u8 pad40[0x10];
    s32 unk50, unk54, unk58;
    u8 pad5C[0x4];
    s32 unk60, unk64;
    u8 pad68[0xD4];
    s32 unk13C, unk140;
    u8 pad144[0xC];
    s128 unk150, unk160, unk170, unk180, unk190, unk1A0;
    u8 pad1B0[0x20];
    f32 unk1D0, unk1D4, unk1D8, unk1DC;
    u8 pad1E0[0x34];
    f32 unk214, unk218;
    f32 unk21C;
    u8 pad220[0x4];
    f32 unk224;
    u8 pad228[0x10];
    f32 unk238;
    u8 pad23C[0x18];
    f32 unk254, unk258;
    f32 unk25C;
    u8 pad260[0x4];
    f32 unk264;
    u8 pad268[0x8];
} View;

void *memset(void *, int, unsigned int);
int sprintf(char *, const char *, ...);
void func_001AD330(View *, s128, View *, s128 (*)(s32, s32));
s128 func_002713D0(s32, s32);
extern View D_004CBAF0[];
extern char D_0051D900[], D_0051D910[];

s128 func_0026F210(s128 name, s32 kind, s128 from, s128 to) {
    s128 text;
    s32 *number = &D_004D08F0.unk18;
    View *view = D_004CBAF0;
    s32 i;

    from = vec_with_w(from, 1.0f);
    to = vec_with_w(to, 1.0f);
    for (i = 0; i < 32; i++, view++) {
        if (view->unk50 == 0) {
            s128 way;
            f32 angle;

            D_004D08F0.unk0++;
            memset(view, 0, sizeof(View));
            if (kind == 5) {
                if (vec_is_zero(name)) {
                    sprintf((char *)&text, D_0051D900, i - D_004D08F0.unk10 + 1);
                    name = text;
                }
            } else if (kind == 2) {
                if (vec_is_zero(name)) {
                    sprintf((char *)&text, D_0051D910, (*number)++);
                    name = text;
                }
            }
            func_001AD330(view, name, view, func_002713D0);
            view->unk3C = 1;
            view->unk50 = 1;
            view->unk54 = kind;
            view->unk58 = i;
            view->unk150 = from;
            view->unk170 = from;
            view->unk190 = from;
            view->unk160 = to;
            view->unk180 = to;
            view->unk1A0 = to;
            view->unk64 = 0;
            view->unk140 = 0;
            view->unk60 = -1;
            view->unk13C = -1;
            way = vec_normalize(vec_with_y(vec_sub(to, from), 0.0f));
            {
                f32 z = low_float(pcpyud_a0(way));
                f32 x = low_float(way);

                angle = angle_zx(-z, x);
            }
            view->unk218 = angle;
            view->unk21C = 0.0f;
            view->unk214 = angle;
            view->unk1DC = D_004D08F0.unk58;
            view->unk258 = 0.0f;
            view->unk254 = 0.0f;
            view->unk1D4 = D_004D08F0.unk50;
            view->unk224 = 1.0f;
            view->unk1D8 = D_004D08F0.unk58 * 0.7f;
            view->unk1D0 = D_004D08F0.unk54;
            view->unk25C = D_004D08F0.unk58;
            view->unk264 = 1.0471974f;
            view->unk238 = 1.0f;
            return vec_words(i, 0, 0, 0);
        }
    }
    return vec_words(-1, 0, 0, 0);
}
