#include "common.h"
#include "m2c_macros.h"

void background_color_set(s32, s32, s32, s32);
s32 heap_alloc_end(s32, s32, s32);
void channel_close(s32);
s32 channel_play(s32, s32, s32);
s32 channel_start(s32);
void channel_stop(s32);
void window_clear(s32);
void func_002EE560(void);
void func_002F9218(s32);
void func_002F96B0(void);
void func_00334BD8(s32, s32);
void func_00334C00(s32, s32, s32);
extern M2C_UNK D_00521F00[];
extern M2C_UNK D_00521F10[];
extern s32 D_00534618;
extern s32 D_0053479C;
extern void *D_00535A80;

void func_002F70A8(void) {
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    background_color_set(0, 0, 0, 0);
    var_s0 = heap_alloc_end(0x140, (s32) (void *)D_00521F00, D_00534618);
    M2C_MEMBER(var_s0, s32 *, 0x100) = 0;
    M2C_MEMBER(D_00535A80, s32 *, 0x8C) = var_s0;
    M2C_MEMBER(var_s0, s32 *, 0x10C) = 0;
    M2C_MEMBER(var_s0, s32 *, 0x104) = 0;
    M2C_MEMBER(var_s0, s32 *, 0x108) = 0;
    M2C_MEMBER(var_s0, s32 *, 0x114) = 0;
    M2C_MEMBER(var_s0, s32 *, 0x110) = 0;
    for (var_s2 = 0; var_s2 < 5; var_s2++) {
        var_a0 = ((s32) (var_s0) + 0x90 + var_s2 * 0x10);
        window_clear(var_a0);
    }
    window_clear(var_s0 + 0xF0);
    func_002EE560();
    func_00334BD8(var_s0, D_0053479C);
    func_00334C00(var_s0, (s32) (void *)D_00521F10, 2);
    func_002F96B0();
    channel_stop(1);
    channel_close(1);
    channel_play(1, 0x27, 1);
    channel_start(1);
    func_002F9218(2);
}
