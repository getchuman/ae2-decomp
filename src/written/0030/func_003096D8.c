#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
void func_00199098(s32, s32, s32);
s128 func_001A41B0(s32);
s32 func_001B79C0(s32);
void func_001B7BD0(s32, f32);
s128 func_0020BE98(s128, s128, s128);
f32 func_00238348(s32, s128, s128, s128);
void func_00238590(void *);
s32 func_002385D0(s32);
void func_00238A28(s32);
void func_00238A90(s32, s128);
s32 func_00249F10(s32);
void func_0024A138(s32);
s128 func_00308488(s32);
void func_00308690(s32);
void func_00334BD8(s32, s32);
void func_00334C00(s32, s32, s32);
void func_00334C50(s32, s128);
s32 func_00334EC8(s32);
void func_00334FB0(s32, s128);
void func_00335058(s32);
void func_0033C288(s32, s32, s32);
s32 func_0034BE40(s128);
s32 func_00394048(s32, s32, ...);

typedef struct { char *prefix; s32 key; } Entry;
extern Entry D_004D7E78[];
extern M2C_UNK D_005237B0[];
extern M2C_UNK D_005237C0[];
extern M2C_UNK D_005237D0[];
extern M2C_UNK D_005237E0[];
extern M2C_UNK D_005237F0[];
extern M2C_UNK D_00523810[];
extern s32 D_00534618;
extern M2C_UNK D_00535B98[];
extern M2C_UNK D_005E0D80[];
extern M2C_UNK D_005E0D90[];

s32 func_003096D8(s32 arg0) {
    f32 y;
    f32 x;
    f32 width;
    f32 height;
    s128 position;
    s128 size;
    s32 item;
    s32 temp_s0_4;
    s32 index;
    s32 var_s0;
    s32 i;
    s32 result;
    u32 state;
    /* Matching device: keep the first sprite pointer in s0. */
    register Sprite *shadow __asm__("$16");
    Sprite *image;
    result = 0;
    position = func_0020BE98(M2C_FIELD((void *)D_005237B0, s128 *, 0), M2C_FIELD((void *)D_005237C0, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    size = func_0020BE98(M2C_FIELD((void *)D_005237D0, s128 *, 0), M2C_FIELD((void *)D_005237E0, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    y = low_float(prot3w(position));
    width = low_float(size);
    index = M2C_FIELD(arg0, s32 *, 0xA68);
    height = low_float(prot3w(size));
    x = low_float(position);
    state = M2C_FIELD(arg0, u32 *, 0xA9C);
    switch (state) {
    case 0:
        break;
    case 1:
        result = 1;
        func_0033C288(0, 1, 1);
        func_00308690(arg0);
        M2C_FIELD(arg0, f32 *, 0xEA0) = 1.0f;
        M2C_FIELD(arg0, u32 *, 0xA9C) = 4U;

        break;
    case 4:
        if (func_002385D0((s32) (void *)D_005E0D80) == 1) {
            if (func_00249F10((s32) (void *)D_005E0D80) != 0) {
                func_00238590(D_005E0D80);
            }
            func_0024A138((s32) (void *)D_005E0D80);
            M2C_FIELD(arg0, u32 *, 0xA9C) = 2U;
        }
        break;
    case 2:
        for (i = 0; i < 6; i++) {
            if (vec_equal(func_00308488(D_004D7E78[i].key),
                          func_00308488(M2C_FIELD(arg0, s32 *, 0xAB0)))) {
                func_00394048(arg0 + 0xE90, (s32)D_00535B98, D_004D7E78[i].prefix, index);
                break;
            }
        }
        var_s0 = arg0 + 0xE90;
        item = arg0 + 0xDE0;
        M2C_FIELD(arg0, s128 *, 0xE80) = func_001A41B0(var_s0);
        func_00334BD8(item, D_00534618);
        func_00334C00(item, (s32) (void *)D_005237F0, 1);
        func_00334C50(item, M2C_FIELD(arg0, s128 *, 0xE80));
        M2C_FIELD(arg0, s32 *, 0xE70) = 1;
        M2C_FIELD(arg0, u32 *, 0xA9C) = 3U;
        break;
    case 3:
        if (func_00334EC8(arg0 + 0xDE0) == 1) {
            func_001B79C0(0x70);
            func_001B7BD0(func_001B79C0(0x192), 0.4f);
            M2C_FIELD(arg0, u32 *, 0xA9C) = 5U;
        }
        break;
    case 5:
        var_s0 = (s32) (void *)D_005E0D90;
        func_00238348(var_s0, func_001A41B0(arg0 + 0xE90), vec_set(0.1f, 0.85f, 0.0f, 0.0f), vec_set(0.8f, 0.1f, 0.0f, 0.0f));
        func_00238A28((s32) (void *)D_005E0D90);
        func_00238A90((s32) (void *)D_005E0D90, M2C_FIELD((void *)D_00523810, s128 *, 0));
        M2C_FIELD(arg0, u32 *, 0xA9C) = 7U;
        break;
    case 7:
        M2C_FIELD(arg0, f32 *, 0xEA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xEA0) * 0.6f);
        shadow = func_0018A3F8(0);
        shadow->unk4 = 1;
        shadow->unk8 = 0x64;
        shadow->unkC = -1;
        set_colors(shadow, color_set(0.0f, 35.0f, 81.0f, 128.0f));
        ((VecUnion *) &shadow->unk10)->v = vec_set(x + 0.5f, y + 0.5f, 0.0f, 0.0f);
        ((VecUnion *) &shadow->unk30)->v = vec_set(((width * 0.6125f) + 0.015625f) * ((2.0f * M2C_FIELD(arg0, f32 *, 0xEA0)) + 1.0f), ((height * 0.7f) + 0.017857142f) * ((2.0f * M2C_FIELD(arg0, f32 *, 0xEA0)) + 1.0f), 0.0f, 0.0f);
        ((VecUnion *) &shadow->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        shadow->unk88 = (f32) (M2C_FIELD(arg0, f32 *, 0xEA0) * 12.566369f);
        shadow->unk8C = 0.0f;
        image = func_0018A3F8(0);
        image->unk4 = 1;
        image->unk8 = 0x6E;
        image->unkC = func_0034BE40(M2C_FIELD(arg0, s128 *, 0xE80));
        set_colors(image, color_set(128.0f, 128.0f, 128.0f, 128.0f));
        ((VecUnion *) &image->unk10)->v = vec_set(x + 0.5f, y + 0.5f, 0.0f, 0.0f);
        ((VecUnion *) &image->unk30)->v = vec_set(width * 0.6125f * ((2.0f * M2C_FIELD(arg0, f32 *, 0xEA0)) + 1.0f), height * 0.7f * ((2.0f * M2C_FIELD(arg0, f32 *, 0xEA0)) + 1.0f), 0.0f, 0.0f);
        image->unk80 = 8;
        image->unk82 = 8;
        image->unk84 = 0x2000;
        image->unk86 = 0x1C00;
        ((VecUnion *) &image->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        image->unk88 = (f32) (M2C_FIELD(arg0, f32 *, 0xEA0) * 12.566369f);
        image->unk8C = 0.0f;
        if (func_002385D0((s32) (void *)D_005E0D90) == 1) {
            M2C_FIELD(arg0, u32 *, 0xA9C) = 9U;
        }
        break;
    case 9:
        if (func_00249F10((s32) (void *)D_005E0D90) != 0) {
            func_00238590(D_005E0D90);
        }
        func_0024A138((s32) (void *)D_005E0D90);
        func_0033C288(1, 1, 1);
        func_00199098(1, 0, 0);
        if (M2C_FIELD(arg0, s32 *, 0xE70) != 0) {
            temp_s0_4 = arg0 + 0xDE0;
            func_00334FB0(temp_s0_4, M2C_FIELD(arg0, s128 *, 0xE80));
            func_00335058(temp_s0_4);
            M2C_FIELD(arg0, s32 *, 0xE70) = 0;
        }
        result = -1;
        break;
    }
    return result;
}
