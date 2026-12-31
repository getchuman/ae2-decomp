#include "common.h"

typedef union {
    u64 d;
    s16 h[4];
} Tex;

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x10];
    Tex unk10;
    u8 pad18[0x2C];
    s16 unk44, unk46;
    u8 pad48[0x4];
    s16 width, height;
    s16 unk50;
    u8 pad52[0x12];
    s16 unk64, unk66;
} Picture;

s32 gs_memory_take(s32);
void func_0034FCD8(s32, s32, s32, s32);
s64 func_0034FEC8(u64);
extern s32 D_005FE7E8[];

/* Gets memory of the graphics chip for a picture of 256 times 256 and fills in its structure. */
s32 screen_to_texture(s32 arg0, Picture *picture) {
    s32 side = 0x100;
    s32 base = gs_memory_take(0x20);

    func_0034FCD8(arg0, base, side, side);
    if (picture != NULL) {
        s64 size = func_0034FEC8(side);
        s64 word = (size << 30) | (size << 26);

        word |= 0x10000;
        word |= (s64) base << 5;
        picture->unk10.d = word;
        picture->unk46 = base - D_005FE7E8[0];
        picture->unk50 = base << 5;
        picture->unk44 = 1;
        picture->width = side;
        picture->height = side;
        picture->unk64 = 0x400;
        picture->unk66 = 0;
    }
    return base;
}
