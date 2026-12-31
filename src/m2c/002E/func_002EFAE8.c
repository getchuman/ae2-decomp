#include "common.h"
#include "m2c_macros.h"
#include "futsaru_records.h"

void background_color_set(s32, s32, s32, s32);
s32 heap_alloc_end(s32, s32, s32);
void channel_close(s32);
s32 channel_play(s32, s32, s32);
s32 channel_start(s32);
void channel_stop(s32);
void fade_start(s32, s32, s128);
void window_clear(s32);
void func_002EE560(void);
void func_002F56F0(s32);
void func_002F9218(s32);
void func_00334BD8(s32, s32);
void func_00334C00(s32, s32, s32);
void func_00337BE0(s128, s32);
extern M2C_UNK D_00521AF0[];
extern M2C_UNK D_00521B00[];
extern M2C_UNK D_00521B10[];
extern M2C_UNK D_00521B20[];
extern M2C_UNK D_00521B30[];
extern M2C_UNK D_00521B40[];
extern M2C_UNK D_00521B50[];
extern M2C_UNK D_00521B60[];
extern M2C_UNK D_00521B78[];
extern M2C_UNK D_00521B90[];
extern s32 D_00534618;
extern void *D_00535A80;

void func_002EFAE8(void) {
    s32 temp_a0;
    s32 var_s1;
    void *temp_s1;
    void *temp_v0;
    void *var_a0;
    void *var_s0;
    background_color_set(0, 0, 0, 0);
    temp_v0 = heap_alloc_end(0x1D50, (s32) (void *)D_00521AF0, D_00534618);
    M2C_MEMBER(temp_v0, s32 *, 0x1B4) = 0;
    var_s0 = temp_v0 + 0x120;
    M2C_MEMBER(D_00535A80, void **, 0x90) = temp_v0;
    M2C_MEMBER(temp_v0, s32 *, 0x1B8) = 0;
    M2C_MEMBER(temp_v0, s32 *, 0x1BC) = 0;
    M2C_MEMBER(temp_v0, s32 *, 0x1C0) = 0;
    M2C_MEMBER(temp_v0, s32 *, 0x1C4) = 0;
    M2C_MEMBER(temp_v0, s32 *, 0x1C8) = 0;
    var_a0 = var_s0;
    for (var_s1 = 0; var_s1 < 8; var_s1++) {
        window_clear((s32) var_a0);
        var_s0 += 0x10;
        var_a0 = var_s0;
    }
    func_002EE560();
    temp_a0 = M2C_MEMBER(D_00535A80, s32 *, 0xDC);
    if (temp_a0 == 3) {
        goto block_4;
    }
    goto block_7;
block_4:
    fade_start(1, 8, 0);
    M2C_MEMBER(temp_v0, s32 *, 0x1D4) = 0;
    func_00337BE0(M2C_MEMBER((void *)D_00521B00, s128 *, 0), 1);
    func_00337BE0(M2C_MEMBER((void *)D_00521B10, s128 *, 0), 0);
    M2C_MEMBER(temp_v0, s32 *, 0xE30) = 2;
    M2C_MEMBER(temp_v0, s32 *, 0x1A60) = 2;
    M2C_MEMBER(temp_v0, s32 *, 0x1B0) = 1;
    goto block_12;
block_7:
    if (temp_a0 == 4) {
        goto block_9;
    }
    goto block_11;
block_9:
    fade_start(1, 8, 0);
    M2C_MEMBER(temp_v0, s32 *, 0x1D4) = 0;
    func_00337BE0(M2C_MEMBER((void *)D_00521B20, s128 *, 0), 1);
    func_00337BE0(M2C_MEMBER((void *)D_00521B30, s128 *, 0), 0);
    M2C_MEMBER(temp_v0, s32 *, 0xE30) = 2;
    M2C_MEMBER(temp_v0, s32 *, 0x1A60) = 2;
    M2C_MEMBER(temp_v0, s32 *, 0x1B0) = 2;
    goto block_12;
block_11:
    func_00337BE0(M2C_MEMBER((void *)D_00521B40, s128 *, 0), 0);
    func_00337BE0(M2C_MEMBER((void *)D_00521B50, s128 *, 0), 1);
    M2C_MEMBER(temp_v0, s32 *, 0xE30) = -1;
    M2C_MEMBER(temp_v0, s32 *, 0x1A60) = -1;
    M2C_MEMBER(temp_v0, s32 *, 0x1B0) = 0;
block_12:
    temp_s1 = temp_v0 + 0x90;
    func_00334BD8((s32) (D_00535A80 + AFTER_RECORDS(0x2B010)), D_00534618);
    func_00334C00((s32) (D_00535A80 + AFTER_RECORDS(0x2B010)), (s32) (void *)D_00521B60, 0xA);
    func_00334BD8((s32) temp_v0, D_00534618);
    func_00334C00((s32) temp_v0, (s32) (void *)D_00521B78, 6);
    func_00334BD8((s32) temp_s1, D_00534618);
    func_00334C00((s32) temp_s1, (s32) (void *)D_00521B90, 1);
    func_002F56F0((s32) temp_v0);
    channel_stop(1);
    channel_close(1);
    channel_play(1, 0x34, 1);
    channel_start(1);
    M2C_MEMBER(temp_v0, s32 *, 0x1C10) = 0;
    M2C_MEMBER(temp_v0, s32 *, 0x1CC) = -1;
    M2C_MEMBER(temp_v0, s32 *, 0x1D0) = -1;
    func_002F9218(5);
    return;
}
