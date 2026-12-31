#include "common.h"
#include "m2c_macros.h"

void func_00198568(void);
void background_color_set(s32, s32, s32, s32);
s32 heap_alloc_end(s32, s32, s32);
void channel_close(s32);
s32 channel_play(s32, s32, s32);
s32 channel_start(s32);
void channel_stop(s32);
void window_clear(s32);
void func_002EE560(void);
void func_002F9218(s32);
void func_00326A40(void);
void func_00334BD8(s32, s32);
void func_00334C00(s32, s32, s32);
extern M2C_UNK D_00521990[];
extern M2C_UNK D_005219A0[];
extern s32 D_00534618;
extern void *D_00535A80;

void func_002EE9B8(void) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    background_color_set(0, 0, 0, 0);
    var_s1 = heap_alloc_end(0x140, (s32) (void *)D_00521990, D_00534618);
    M2C_MEMBER(var_s1, s32 *, 0x100) = 0;
    var_s0 = var_s1 + 0x90;
    M2C_MEMBER(D_00535A80, s32 *, 0x94) = var_s1;
    M2C_MEMBER(var_s1, s32 *, 0x104) = 0;
    M2C_MEMBER(var_s1, s32 *, 0x114) = 0;
    M2C_MEMBER(var_s1, s32 *, 0x118) = 0;
    M2C_MEMBER(var_s1, s32 *, 0x11C) = 0;
    var_a0 = var_s0;
    for (var_s2 = 0; var_s2 < 6; var_s2++) {
        window_clear(var_a0);
        var_s0 += 0x10;
        var_a0 = var_s0;
    }
    func_002EE560();
    func_00334BD8(var_s1, D_00534618);
    func_00334C00(var_s1, (s32) (void *)D_005219A0, 7);
    channel_stop(1);
    channel_close(1);
    channel_play(1, 0x24, 1);
    channel_start(1);
    temp_v0 = M2C_MEMBER(D_00535A80, s32 *, 0xA0);
    var_a0_2 = 0;
    if (temp_v0 != 1) {
        var_a0_2 = temp_v0 != 3;
    }
    M2C_MEMBER(var_s1, s32 *, 0x110) = 0;
    if (var_a0_2 == 0) {
        if (M2C_MEMBER(D_00535A80, s32 *, 0xCC) > M2C_MEMBER(D_00535A80, s32 *, 0xD0)) {
            M2C_MEMBER(var_s1, s32 *, 0x120) = 0;
        } else if (M2C_MEMBER(D_00535A80, s32 *, 0xCC) == M2C_MEMBER(D_00535A80, s32 *, 0xD0)) {
            M2C_MEMBER(var_s1, s32 *, 0x120) = 1;
        } else {
            M2C_MEMBER(var_s1, s32 *, 0x120) = 2;
        }
    } else {
        if (M2C_MEMBER(D_00535A80, s32 *, 0xCC) > M2C_MEMBER(D_00535A80, s32 *, 0xD0)) {
            M2C_MEMBER(var_s1, s32 *, 0x120) = 3;
        } else if (M2C_MEMBER(D_00535A80, s32 *, 0xCC) == M2C_MEMBER(D_00535A80, s32 *, 0xD0)) {
            M2C_MEMBER(var_s1, s32 *, 0x120) = 4;
        } else {
            M2C_MEMBER(var_s1, s32 *, 0x120) = 5;
        }
    }
    func_00326A40();
    func_00198568();
    func_002F9218(0xC);
}
