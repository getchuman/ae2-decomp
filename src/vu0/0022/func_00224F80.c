#include "common.h"
#include "version.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

/* Where the parts of a picture lie. The names are guesses. */
typedef struct {
    VecUnion middle;
    VecUnion back, icon, sign; /* the ways from there */
} Layout;

s128 func_0020BF90(s128, s128, s128);
s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);
extern Layout D_003F0360[], D_003F03A0[], D_003F03E0[], D_003F0420[], D_003F0460[], D_003F04A0[];
extern VecUnion D_00516FF0[], D_00517000[], D_00517010[], D_00517020[], D_00517030[], D_00517040[], D_00517050[], D_00517060[], D_00517070[], D_005170B0[], D_005170C0[], D_005170D0[], D_005170E0[], D_005170F0[], D_00517100[], D_00517110[], D_00517120[], D_00517130[], D_00517140[], D_00517150[], D_00517160[], D_00517170[], D_00517180[], D_00517190[], D_005171A0[], D_005171B0[], D_005171C0[], D_005171D0[], D_005171E0[], D_005171F0[], D_00517200[], D_00517210[], D_00517220[], D_00517230[], D_00517240[], D_00517250[], D_00517260[], D_00517270[], D_00517280[], D_00517290[];

/* A part at one of the ways from the middle, in the size of the whole. */
static inline s128 part_place(VecUnion *middle, VecUnion *way, s128 scale) {
    f32 x = low_float(scale), y = low_float(prot3w(scale));

    return vec_add(middle->v, vec_mul(way->v, vec_set(D_003B20A0.width_ratio + x, y + 1.0f, 0.0f, 0.0f)));
}

#ifdef VERSION_SCPS_15025
/* Draws a picture of a kind out of its parts. */
void func_00224F80(s128 at, s128 scale, s32 kind, s32 layer, s128 color) {
    Layout *layout = kind == 0 ? D_003F03A0 : kind == 1 ? D_003F0460 : kind == 2 ? D_003F0360 : kind == 3 ? D_003F03E0
        : kind == 4 ? D_003F0420 : kind == 5 ? D_003F03A0 : kind == 6 ? D_003F04A0 : kind == 7 ? D_003F04A0 : D_003F0360;
    VecUnion icon, sign, back, middle, size, large;

    middle.v = layout->middle.v;
    middle.v = vec_add(middle.v, at);
    icon.v = part_place(&middle, &layout->icon, scale);
    sign.v = part_place(&middle, &layout->sign, scale);
    back.v = part_place(&middle, &layout->back, scale);
    size.v = vec_add(vec_set(1.0f, 1.0f, 0.0f, 0.0f), scale);
    large.v = vec_add(vec_set(1.125f, 1.125f, 0.0f, 0.0f), scale);
    switch (kind) {
    case 0:
        func_00224820(back.v, size.v, 0x6A, layer + 1, 0.0f, color, 0);
        func_00224820(middle.v, size.v, 0x5D, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, large.v, 0x2A, layer + 3, 0.0f, color, 0);
        break;
    case 6:
        func_00224820(back.v, vec_mul(size.v, vec_set(-1.0f, 1.0f, 0.0f, 0.0f)), 0x69, layer + 1, 0.0f, color, 0);
        func_00224820(middle.v, size.v, 0x5C, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, large.v, 0x2A, layer + 3, 0.0f, color, 0);
        break;
    case 1:
        func_00224820(back.v, size.v, 0x6A, layer + 1, 0.0f, color, 0);
        func_00224820(middle.v, size.v, 0x5D, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, large.v, 0x29, layer + 3, 0.0f, color, 0);
        break;
    case 2:
        func_00224820(back.v, size.v, 0x6A, layer + 1, 0.0f, color, 0);
        func_00224820(middle.v, size.v, 0x5E, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, large.v, 0x29, layer + 3, 0.0f, color, 0);
        break;
    case 3:
        func_00224820(back.v, size.v, 0x67, layer + 1, 0.0f, color, 0);
        func_00224820(middle.v, size.v, 0x5E, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, size.v, 0x1D, layer + 4, 0.0f, color, 0);
        func_00224820(sign.v, size.v, 0x1B, layer + 3, 0.0f, color, 0);
        break;
    case 4:
        func_00224820(back.v, size.v, 0x6A, layer + 1, 0.0f, color, 0);
        func_00224820(middle.v, size.v, 0x5F, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, large.v, 0x2A, layer + 3, 0.0f, color, 0);
        break;
    case 5:
        func_00224820(back.v, size.v, 0x69, layer + 1, 0.0f, color, 0);
        func_00224820(middle.v, size.v, 0x5B, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, large.v, 0x29, layer + 3, 0.0f, color, 0);
        break;
    case 7:
        func_00224820(back.v, size.v, 0x6A, layer + 1, 0.0f, color, 0);
        func_00224820(middle.v, size.v, 0x5E, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, large.v, 0x2A, layer + 3, 0.0f, color, 0);
        break;
    }
}
#else
/* Draws a picture of a kind out of its parts. */
void func_00224F80(s128 at, s128 scale, s32 kind, s32 layer, s128 color) {
    Layout *layout = kind == 0 ? D_003F03A0 : kind == 1 ? D_003F0460 : kind == 2 ? D_003F0360 : kind == 3 ? D_003F03E0
        : kind == 5 ? D_003F0420 : kind == 6 ? D_003F03A0 : kind == 7 ? D_003F04A0 : kind == 8 ? D_003F04A0 : D_003F0360;
    VecUnion icon, sign, back, middle, size, large;
    VecUnion name;
    s128 place, tag;

    tag = kind == 0 ? D_00516FF0[0].v : kind == 1 ? D_00517000[0].v : kind == 2 ? D_00517010[0].v : kind == 3 ? D_00517020[0].v
        : kind == 5 ? D_00517030[0].v : kind == 6 ? D_00517040[0].v : kind == 7 ? D_00517050[0].v : kind == 8 ? D_00517060[0].v : D_00517070[0].v;
    name.v = tag; /* matching device: a copy that nobody reads */

    middle.v = func_0020BF90(D_005170B0[0].v, tag, layout->middle.v);
    middle.v = vec_add(middle.v, at);
    icon.v = part_place(&middle, &layout->icon, scale);
    sign.v = part_place(&middle, &layout->sign, scale);
    back.v = part_place(&middle, &layout->back, scale);
    size.v = vec_add(vec_set(1.0f, 1.0f, 0.0f, 0.0f), scale);
    large.v = vec_add(vec_set(1.125f, 1.125f, 0.0f, 0.0f), scale);
    switch (kind) {
    case 0:
        func_00224820(back.v, size.v, 0x6B, layer + 1, 0.0f, color, 0);
        place = vec_add(middle.v, func_0020BF90(D_005170C0[0].v, D_005170D0[0].v, vec_unit_w()));
        func_00224820(place, vec_mul(size.v, func_0020BF90(D_005170E0[0].v, D_005170F0[0].v, vec_set(1.0f, 1.0f, 1.0f, 1.0f))), 0x5E, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, large.v, 0x2A, layer + 3, 0.0f, color, 0);
        break;
    case 7:
        {
            s128 from = vec_add(back.v, func_0020BF90(D_00517100[0].v, D_00517110[0].v, vec_unit_w()));

            func_00224820(from, vec_mul(size.v, vec_set(1.0f, 1.0f, 0.0f, 0.0f)), 0x6A, layer + 1, 0.0f, color, 0);
        }
        place = vec_add(middle.v, func_0020BF90(D_00517120[0].v, D_00517130[0].v, vec_unit_w()));
        func_00224820(place, vec_mul(size.v, func_0020BF90(D_00517140[0].v, D_00517150[0].v, vec_set(1.0f, 1.0f, 1.0f, 1.0f))), 0x5D, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, large.v, 0x2A, layer + 3, 0.0f, color, 0);
        break;
    case 1:
        func_00224820(back.v, size.v, 0x6B, layer + 1, 0.0f, color, 0);
        place = vec_add(middle.v, func_0020BF90(D_00517160[0].v, D_00517170[0].v, vec_unit_w()));
        func_00224820(place, vec_mul(size.v, func_0020BF90(D_00517180[0].v, D_00517190[0].v, vec_set(1.0f, 1.0f, 1.0f, 1.0f))), 0x5E, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, large.v, 0x29, layer + 3, 0.0f, color, 0);
        break;
    case 2:
        func_00224820(back.v, size.v, 0x6B, layer + 1, 0.0f, color, 0);
        place = vec_add(middle.v, func_0020BF90(D_005171A0[0].v, D_005171B0[0].v, vec_unit_w()));
        func_00224820(place, vec_mul(size.v, func_0020BF90(D_005171C0[0].v, D_005171D0[0].v, vec_set(1.0f, 1.0f, 1.0f, 1.0f))), 0x5F, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, large.v, 0x29, layer + 3, 0.0f, color, 0);
        break;
    case 3:
        func_00224820(back.v, size.v, 0x68, layer + 1, 0.0f, color, 0);
        place = vec_add(middle.v, func_0020BF90(D_005171E0[0].v, D_005171F0[0].v, vec_unit_w()));
        func_00224820(place, vec_mul(size.v, func_0020BF90(D_00517200[0].v, D_00517210[0].v, vec_set(1.0f, 1.0f, 1.0f, 1.0f))), 0x5F, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, size.v, 0x1D, layer + 4, 0.0f, color, 0);
        func_00224820(sign.v, size.v, 0x1B, layer + 3, 0.0f, color, 0);
        break;
    case 5:
        func_00224820(back.v, size.v, 0x6A, layer + 1, 0.0f, color, 0);
        place = vec_add(middle.v, func_0020BF90(D_00517220[0].v, D_00517230[0].v, vec_unit_w()));
        func_00224820(place, vec_mul(size.v, func_0020BF90(D_00517240[0].v, D_00517250[0].v, vec_set(1.0f, 1.0f, 1.0f, 1.0f))), 0x60, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, large.v, 0x2A, layer + 3, 0.0f, color, 0);
        break;
    case 6:
        func_00224820(back.v, size.v, 0x6A, layer + 1, 0.0f, color, 0);
        func_00224820(middle.v, size.v, 0x5C, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, large.v, 0x29, layer + 3, 0.0f, color, 0);
        break;
    case 8:
        func_00224820(back.v, size.v, 0x6A, layer + 1, 0.0f, color, 0);
        place = vec_add(middle.v, func_0020BF90(D_00517260[0].v, D_00517270[0].v, vec_unit_w()));
        func_00224820(place, vec_mul(size.v, func_0020BF90(D_00517280[0].v, D_00517290[0].v, vec_set(1.0f, 1.0f, 1.0f, 1.0f))), 0x5F, layer + 2, 0.0f, color, 0);
        func_00224820(icon.v, large.v, 0x2A, layer + 3, 0.0f, color, 0);
        break;
    }
}
#endif
