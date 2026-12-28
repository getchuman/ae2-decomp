#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
static inline u8 *element_20(void *base, s32 i) { return (u8 *) base + i * 0x20; }
Sprite *func_0018A3F8(s32);
void func_00333398(s32);
s32 func_0034BE98(s32);

extern M2C_UNK D_003B3950[];
extern void *D_003B3B1C[];

void func_00182AB0(void) {
    s128 center;
    s32 offset;
    s32 second;
    s32 height;
    Sprite *sprite;
    s32 width;
    /* Match the mode and texture base registers across the sprite calls. */
    register s32 mode __asm__("$21");
    void *primary;
    void *secondary;
    void *settings;
    s32 index;

    register void *base __asm__("$16");
    mode = 0x11;
    settings = D_003B3B1C[0];
    base = (void*) D_003B3950;
    offset = (M2C_MEMBER(settings, s32 *, 0) << 5) + 0x10;

    /* Keep the metadata offset calculation separate from the address. */
    __asm__("" : "+r"(offset));
    primary = offset + base;
    width = M2C_MEMBER(primary, s32 *, 0);
    height = M2C_MEMBER(primary, s32 *, 4);
    sprite = func_0018A3F8(0);
    sprite->unk4 = 1;
    sprite->unk8 = 1;
    sprite->unkC = func_0034BE98((s32) element_20(base, M2C_MEMBER(settings, s32 *, 0)));
    set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, 128.0f));
    sprite->unk80 = 8;
    sprite->unk82 = 8;
    sprite->unk84 = (s16) (width * 0x10);
    sprite->unk86 = (s16) (height * 0x10);
    ((VecUnion *) &sprite->unk10)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(((f32) width * 0.001953125f) / M2C_MEMBER(&D_003B20A0, f32 *, 0xC4), (f32) height * 0.0022321428f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    sprite->unk88 = 0.0f;
    sprite->unk8C = 0.0f;
    second = M2C_MEMBER(settings, s32 *, 4);
    if (second >= 0) {
        base = (void*) D_003B3950;
        offset = (second << 5) + 0x10;

        secondary = offset + base;
        width = M2C_MEMBER(secondary, s32 *, 0);
        height = M2C_MEMBER(secondary, s32 *, 4);
        sprite = func_0018A3F8(0);
        sprite->unk4 = 1;
        sprite->unk8 = 2;
        sprite->unkC = func_0034BE98((s32) ((M2C_MEMBER(settings, s32 *, 4) << 5) + base));
        set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, M2C_MEMBER(settings, f32 *, 0xC) * 128.0f));
        sprite->unk80 = 8;
        sprite->unk82 = 8;
        sprite->unk84 = (s16) (width * 0x10);
        sprite->unk86 = (s16) (height * 0x10);
        ((VecUnion *) &sprite->unk10)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk30)->v = vec_set(((f32) width * 0.001953125f) / M2C_MEMBER(&D_003B20A0, f32 *, 0xC4), (f32) height * 0.0022321428f, 0.0f, 0.0f);
        center = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = center;
        sprite->unk88 = 0.0f;
        sprite->unk8C = 0.0f;
    }
    index = M2C_MEMBER(settings, s32 *, 0);

    if ((index ^ 4) == 0) {
        mode = 0x10;
    }
    /* The comparison retains an XOR with zero as in func_00138F50. */
    __asm__("xori %0,%0,0" : "+r"(index));
    if (index == 0) mode = 1;
    /* Keep the selected mode in s5 through both conditional moves. */
    __asm__("" : "+r"(mode));
    __asm__("" : "+r"(mode));
    func_00333398(mode);
}
