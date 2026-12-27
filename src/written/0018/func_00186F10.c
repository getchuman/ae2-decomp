#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
void func_00187190(void);
Sprite *func_0018A3F8(s32);
void func_00193DB0(void);
void func_001C9D38(s32, s32, s128);
void func_001C9F70(void);
s32 func_001C9F90(void);
s32 func_00221238(void *);
void func_00221270(void *);
s32 func_0034BE98(s32);

extern u8 D_003B5E10[];
extern s32 D_00536308;
extern s32 D_0053630C;
extern s32 D_00536310;
extern s32 D_00536314;
extern u8 D_00536990[];

void func_00186F10(void) {
    s32 temp_a0;
    s32 fade;
    s32 temp_v0;
    s32 duration;
    s32 texture;
    Sprite *sprite;
    void *entry;

    switch (D_00536308) {
    case 0x20B4:
        func_00193DB0();
        if (func_00221238(D_00536990) != 0) {
            func_00221270(D_00536990);
            D_00536308 = 0x20B5;
        }
        return;
    case 0x20B5:
        entry = (void *)D_003B5E10 + (D_00536314 << 5);
        D_0053630C = (s32) (D_0053630C - 1);
        if (func_001C9F90() != 1) {
            fade = M2C_MEMBER(entry, s32 *, 0xC);
            if (fade >= D_0053630C) {
                func_001C9D38(0, fade, vec_words(1, 0, 0, 0));
            }
        }
        if (D_0053630C <= 0) {
            temp_v0 = D_00536314 + 1;
            D_00536314 = temp_v0;
            if (temp_v0 >= 6) {
                func_00187190();
                return;
            }
            entry = (temp_v0 << 5) + (void *)D_003B5E10;
            func_001C9F70();
            func_001C9D38(1, M2C_MEMBER(entry, s32 *, 4), vec_words(0, 0, 0, 0));
            duration = M2C_MEMBER(entry, s32 *, 4) + M2C_MEMBER(entry, s32 *, 8) + M2C_MEMBER(entry, s32 *, 0xC);
            D_0053630C = duration;
            D_00536310 = duration;
        }
        sprite = func_0018A3F8(0);
        temp_a0 = M2C_MEMBER(entry, s32 *, 0);
        sprite->unk4 = 1;
        sprite->unk8 = 1;
        if (temp_a0 != 0) {
            texture = func_0034BE98(temp_a0);
        } else {
            texture = -1;
        }
        sprite->unkC = (s16) texture;
        sprite->unk70 = 0x44;
        set_colors(sprite, M2C_MEMBER(entry, s128 *, 0x10));
        sprite->unk84 = 0x2000;
        sprite->unk86 = 0x1C00;
        sprite->unk80 = 0;
        sprite->unk82 = 0;
        sprite->unk10 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        sprite->unk30 = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
        sprite->unk50 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        break;
    }
}
