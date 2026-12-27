#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
s128 func_0019B5B0(s32);
f32 func_0019B638(s32);
s32 func_00224820(s128, s128, s32, s32, s128, s32, f32);
s32 func_0034BE98(s32);

extern f32 D_003B2164[];
extern M2C_UNK D_003EC280[];
typedef struct {
    u8 p0[0x4];
    s32 f4; s32 f8;
    u8 p1[0x4]; s32 f10; s32 f14; f32 f18;
    u8 p2[0x8]; s32 f24; f32 f28;
    u8 p3[0xC]; f32 f38;
} T0054A8D0;
extern T0054A8D0 D_0054A8D0;

void func_001BE8F8(s32 arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    s32 selection;
    s32 count;
    s32 highlight;
    f32 temp_f20;
    f32 temp_f23;
    f32 scale;
    s128 temp_s0;
    s128 position;
    /* Matching devices: pin the opacity and GS ALPHA values for the sprite loop. */
    register s32 opacity __asm__("$18");
    s32 cursor;
    s32 entry;
    s32 i;
    void *texture;
    Sprite *sprite;

    selection = arg0;
    count = arg2;
    highlight = 0;
    temp_f23 = D_0054A8D0.f18 * 200.0f * 0x1.249248p-9f;
    if (D_0054A8D0.f4 == 7) {
        if (D_0054A8D0.f8 == 2) {
            highlight = D_0054A8D0.f24 != 0;
        }
    }
    scale = 1.0f;
    if (highlight == 0) {
        scale = D_0054A8D0.f38;
    }
    i = 0;
    if (count > 0) {
        entry = arg1;
        do {
            if (!highlight || i != M2C_FIELD(selection, s32 *, 0)) {
                opacity = (s32)(D_0054A8D0.f38 * 128.0f);
            } else {
                opacity = 0x80;
            }
            if (M2C_FIELD(entry, s32 *, 8) == 0) {
                opacity = (s32) ((f32) opacity * 0x1.666666p-2f);
            }
            texture = (M2C_FIELD(entry, s32 *, 0) * 0xC) + (void *)D_003EC280;
            sprite = func_0018A3F8(0);
            sprite->unk4 = 1;
            sprite->unk8 = 0x10;
            sprite->unkC = func_0034BE98(M2C_FIELD(texture, E32 *, 0));
            set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, (f32) opacity));
            {
                register s64 alpha __asm__("$4") = 0x44;
                sprite->unk70 = alpha;
            }
            ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.0f, 0.0f, 0.0f);
            {
                u16 f0 = M2C_FIELD(texture, u16 *, 4);
                u16 f1 = M2C_FIELD(texture, u16 *, 6);
                u16 f2 = M2C_FIELD(texture, u16 *, 8);
                u16 f3 = M2C_FIELD(texture, u16 *, 0xA);
                sprite->unk80 = (s16) (f0 * 0x10);
                sprite->unk82 = (s16) (f1 * 0x10);
                sprite->unk84 = (s16) (f2 * 0x10);
                sprite->unk86 = (s16) (f3 * 0x10);
            }
            ((VecUnion *) &sprite->unk30)->v = vec_set((f32) (s16) M2C_FIELD(texture, u16 *, 8) * 0.001953125f * scale, (f32) (s16) M2C_FIELD(texture, u16 *, 0xA) * 0x1.249248p-9f * scale, 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk10)->v = vec_set(fparg0, fparg1 + ((M2C_FIELD(entry, f32 *, 4) - fparg1) * scale) + temp_f23, 0.0f, 0.0f);
            i += 1;
            entry += 0xC;
        } while (i < count);
    }
    if (highlight != 0) {
        cursor = D_0054A8D0.f14 * 8;
    } else {
        cursor = D_0054A8D0.f10;
    }
    position = vec_set(0x1.eb851ep-2f - (D_003B2164[0] * 0x1.47ae14p-3f), D_0054A8D0.f28 + temp_f23 + 0x1.47ae14p-4f, 0.0f, 0.0f);
    temp_s0 = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
    temp_f20 = func_0019B638(cursor);
    func_00224820(position, temp_s0, 7, 0xA, func_0019B5B0(cursor), 1, temp_f20);
}
