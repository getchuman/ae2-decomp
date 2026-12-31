#include "common.h"

void func_00199648(s32, s32);
void func_00199790(s32);
void func_00199AF8(s32);
void func_00238510(void);
void func_00243368(s32);
void mecha_info_make(void);
void mecha_info_send_close(s32);
void func_00281280(s32);
void player_freeze(s32);
void player_set_visible(s32);
void player_reset_camera(void);
void func_0033C280(s32);

void func_0033C288(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    temp_s1 = arg0 ^ 1;
    player_freeze(temp_s1);
    func_00281280(arg2);
    func_0033C280(arg0);
    if (arg0 != 0) {
        goto block_3;
    }
    func_00199790(0);
    func_00199AF8(0);
    func_00199648(0, 2);
    mecha_info_send_close(1);
    player_reset_camera();
    goto block_4;
block_3:
    mecha_info_make();
    func_00199648(0, 3);
block_4:
    func_00243368(temp_s1);
    player_set_visible(arg1);
    if (arg0 == 0) {
        goto block_8;
    }
    if (arg1 == 0) {
        goto block_9;
    }
    if (arg2 != 0) {
        goto block_11;
    }
block_8:
block_9:
    func_00238510();
    return;
block_11:
    return;
}
