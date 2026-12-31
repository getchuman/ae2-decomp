#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
s32 mode_befnorma_event_update(void);
void func_00183558(void);
void mode_befnorma_model_draw(void);
Sprite *sprite_new(s32);
void func_0018F4A0(void);
void func_0018F4E0(void);
void func_00193DB0(void);
void mode_request(s32);
void map_request(s32);
void func_0019E370(s32, s32);
s32 func_0019E3E8(void);
s32 func_0019E3F8(void);
void func_0019E408(s32);
s128 sound_play(s32);
void fade_start(s32, s32, s128);
void cameras_update(void);
s128 effects_message(s32);
void stage_draw(s32);
void model_queue_draw(void);
void depth_list_draw_number(s32);
void func_00366710(s32);
void func_00366790(s32);
void func_00366810(s32);

extern M2C_UNK D_003E06B8[];
typedef struct { u8 p0[0x64]; s32 f64; s32 f68; u8 p1[0x18]; s32 f84; s32 f88; u8 p2[0x4]; s32 f90; s32 f94; s32 f98; } T005368D0;
extern T005368D0 D_005368D0;

void mode_befnorma_update(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    Sprite *temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v1;
    void *temp_v0_4;

    if (!(D_003B20A0.pause & 0x8000)) {
        if (D_005368D0.f64 == 0 || --D_005368D0.f64 == 0) {
            if (--D_005368D0.f68 < 0) {
                D_005368D0.f68 = 0x10;
            }
        }
    }
    temp_v0_3 = sprite_new(2);
    set_colors(temp_v0_3, color_set(69.0f, 164.0f, 0.0f, 53.0f));
    temp_v0_3->unk8 = 1;
    temp_v0_3->unk4 = 1;
    if (D_003B20A0.pause & 0x8000) {
        goto block_11;
    }
    cameras_update();
    func_00366710(D_005368D0.f98);
    func_00366790(D_005368D0.f98);
    D_005368D0.f98 = (s32) (D_005368D0.f98 + 1);
    if (D_005368D0.f88 >= D_005368D0.f84) {
        goto block_9;
    }
    temp_v0_4 = (void *)&D_005368D0 + 0x88;
    temp_v1 = M2C_FIELD(temp_v0_4, s32 *, 0)++;
    func_00366810(temp_v1);
    goto block_10;
block_9:
    D_005368D0.f88 = 0;
    D_005368D0.f84 = 0;
    func_00366810(0);
block_10:
    effects_message(5);
    func_0018F4A0();
    func_00183558();
block_11:
    stage_draw(1);
    func_0018F4E0();
    effects_message(4);
    model_queue_draw();
    depth_list_draw_number(0);
    stage_draw(6);
    mode_befnorma_model_draw();
    depth_list_draw_number(1);
    func_00193DB0();
    if (D_003B20A0.pause & 0x8000) {
        goto block_32;
    }
    if (D_005368D0.f90 != 0) {
        goto block_15;
    }
    temp_v0_5 = mode_befnorma_event_update();
    if (temp_v0_5 >= 0) {
        goto block_15;
    }
    D_005368D0.f94 = temp_v0_5;
    D_005368D0.f90 = (s32) (D_005368D0.f90 + 1);
block_15:
    if (D_005368D0.f90 <= 0) {
        goto block_31;
    }
    if (D_005368D0.f90 != 0x1E) {
        goto block_18;
    }
    fade_start(0xB, 0x19, vec_words(1, 0, 0, 0));
    sound_play(2);
block_18:
    if (D_005368D0.f90 != 0x37) {
        goto block_30;
    }
    if (D_005368D0.f94 != -2) {
        goto block_22;
    }
    func_0019E370(1, D_003B20A0.unk84);
    *(u8 *)((void *)D_003E06B8 + func_0019E3F8()) = 1;
    map_request(func_0019E3E8());
    mode_request(3);
    return;
block_22:
    if (D_005368D0.f94 == -3) {
        goto block_24;
    }
    goto block_27;
block_24:
    func_0019E408(func_0019E3F8());
    mode_request(2);
    return;
block_27:
    if (D_005368D0.f94 != -1) {
        goto block_29;
    }
    func_0019E408(func_0019E3F8());
    mode_request(2);
block_29:
block_30:
    D_005368D0.f90 = (s32) (D_005368D0.f90 + 1);
block_31:
block_32:
    return;
}
