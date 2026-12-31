#include "common.h"

void screen_effects_draw_first(void);
void screen_effects_draw_last(void);
void func_001986A8(void);
void func_001B9638(void);
void func_001B97B8(void);
void func_001B9908(void);
void func_001D3080(void);
void func_001D30E0(void);
void cameras_update(void);
s32 player_send(s32, s32);
void stage_draw(s32);
void model_queue_draw(void);
void depth_list_draw_number(s32);

void mode_playmain_draw(void) {
    cameras_update();
    func_001D3080();
    stage_draw(1);
    model_queue_draw();
    depth_list_draw_number(0);
    screen_effects_draw_first();
    stage_draw(6);
    depth_list_draw_number(1);
    screen_effects_draw_last();
    func_001D30E0();
    func_001B9638();
    func_001B97B8();
    func_001B9908();
    player_send(4, 0);
    func_001986A8();
}
