#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void values_add_functions(s32);
s32 pack_file_data(s128, s128);
s32 pack_file_size(s128, s128);
void func_00192E70(s32);
void screen_effects_reset(void);
void func_0019F960(void);
void func_0019FA60(s32, s32);
s32 values_open(s32);
s32 values_read_text(s32, s32, s32);
void func_001B9620(s32);
void func_001B9628(s32);
void func_001B9630(f32);
void background_movie_reset(void);
void arrs_clear(void);
void gs_memory_clear(void);
void load_group_set(s32);
void lights_clear(void);
void lights_default(void);
extern s128 D_004FB490[];
extern s128 D_004FB4A0[];
extern s128 D_004FB4B0[];
extern s128 D_004FB4C0[];

void scene_start(s32 arg0) {
    s32 value1;
    s32 temp_s0;
    s32 temp_v0;

    func_0019F960();
    func_0019FA60(0, -0x90);
    func_00192E70(0);
    background_movie_reset();
    gs_memory_clear();
    arrs_clear();
    lights_clear();
    lights_default();
    load_group_set(arg0);
    screen_effects_reset();
    func_001B9628(0);
    temp_v0 = values_open(0x1DFF);
    D_003B20A0.unkC0 = temp_v0;
    values_add_functions(temp_v0);
    temp_s0 = pack_file_data(D_004FB490[0], D_004FB4A0[0]);
    value1 = pack_file_size(D_004FB4B0[0], D_004FB4C0[0]);
    values_read_text(D_003B20A0.unkC0, temp_s0, value1);
    func_001B9620(0);
    if (0x1B != D_003B20A0.stage) {
        goto block_3;
    }
    func_001B9628(1);
    func_001B9630(0.5f);
    return;
block_3:
    if (D_003B20A0.stage == 0xC) {
        goto block_5;
    }
    if (D_003B20A0.stage != 0x15) {
        goto block_9;
    }
block_5:
    if (0x26 != D_003B20A0.map) {
        goto block_7;
    }
    func_001B9620(1);
block_7:
    func_001B9630(0.5f);
    return;
block_9:
    func_001B9630(1.0f);
    return;
}
