#include "common.h"
#include "m2c_macros.h"
#include "game.h"

M2C_UNK func_00193DB0();
M2C_UNK screen_effects_draw_first();
M2C_UNK screen_effects_draw_last();
M2C_UNK func_001B9638();
M2C_UNK func_001B97B8();
M2C_UNK func_001B9908();
void func_001C4D20();
M2C_UNK func_001C4DB8();
M2C_UNK objects_step();
M2C_UNK objects_update();
M2C_UNK objects_message6(s32, s32);
M2C_UNK objects_draw(s32, s32);
M2C_UNK cameras_update();
M2C_UNK effects_message();
M2C_UNK func_002F8B28();
#ifdef VERSION_SCPS_15025
void func_001DBB48(s32);
#endif
M2C_UNK stage_draw();
M2C_UNK model_queue_draw();
M2C_UNK depth_list_draw_number(s32);
extern s32 D_00535A84;

void mode_futsaru_update(void) {
    if (D_00535A84 != 0) {
        D_00535A84 = 0;
    } else {
        func_001C4D20();
        if (D_003B20A0.pause == 0) {
            objects_step(0, 0);
        }
        effects_message(5);
    }
    objects_update();
#ifdef VERSION_SCPS_15025
    func_001DBB48(0);
#endif
    cameras_update();
    func_002F8B28();
    objects_draw(0, 0);
    if (D_003B20A0.pause == 0) {
        objects_message6(0, 0);
    }
    func_001C4DB8();
    effects_message(4);
    func_001B9638();
    model_queue_draw();
    depth_list_draw_number(0);
    screen_effects_draw_first();
    stage_draw(6);
    func_001B97B8();
    func_001B9908();
    depth_list_draw_number(1);
    screen_effects_draw_last();
    func_00193DB0();
}
