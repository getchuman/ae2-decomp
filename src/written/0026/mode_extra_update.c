#include "common.h"

void func_0018C830(void);
void func_00193DB0(void);
void screen_effects_draw_first(void);
void screen_effects_draw_last(void);
u32 func_001D3080(void);
void func_001D30E0(void);
void objects_step(s32, s32);
void objects_update(void);
void objects_message6(s32, s32);
void func_00221F70(void);
void func_002241D8(void);
void mode_extra_camera_update(void);
void func_0022D1C0(void);
s128 effects_message(s32);
void stage_draw(s32);
void model_queue_draw(void);
void depth_list_draw_number(s32);

void mode_extra_update(void) {
    func_0022D1C0();
    func_0018C830();
    func_00221F70();
    mode_extra_camera_update();
    objects_step(0, 0);
    func_001D3080();
    objects_update();
    objects_message6(0, 0);
    effects_message(5);
    stage_draw(1);
    effects_message(4);
    model_queue_draw();
    func_001D30E0();
    func_002241D8();
    depth_list_draw_number(0);
    screen_effects_draw_first();
    stage_draw(6);
    depth_list_draw_number(1);
    screen_effects_draw_last();
    func_00193DB0();
}
