#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00192E70(s32);
s128 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002816E0(s32, s32, s32, s32, s128);
s32 func_002817A0(s32, s32);
void func_0029BDD8(s32, s32, s32, s32, f32);
s128 func_002AC610(s32, s32, f32, f32);
s128 func_002AE690(s32, s32);

extern s32 D_004D54C0[4];
TABLE_IN_THIS_FILE(D_004D54C0, 16);
extern M2C_UNK D_0051F1F0[];
extern M2C_UNK D_0051F200[];
extern f32 D_00536674;
extern M2C_UNK D_005DFAC0[];
extern M2C_UNK D_005DFAD0[];

void func_002A4848(s32 arg0) {
    /* Matching device: retain a0 for the cue, v1 for the timer and v0
     * for its next value. Empty barriers preserve branch delay slots. */
    register s32 cue __asm__("$4");
    register s32 next __asm__("$2");
    s32 flag;
    register s32 timer __asm__("$3");

    timer = M2C_MEMBER(arg0, s32 *, 0x10C8);
    if (timer > 0) {
        M2C_MEMBER(arg0, s32 *, 0x8F0) = 0;
        if (timer == 0x5A) {
            func_002817A0(func_002816E0(func_002812C0(M2C_MEMBER((void *)D_0051F1F0, s128 *, 0), (s128) 0, (s128) 0, 0.16f), (s32) (void *)D_005DFAC0, (s32) (void *)D_005DFAD0, 0, (s128) 0), 0x20);
            func_001B79C0(9);
            cue = 0x10;
            goto play_cue;
        }
        if (timer == 0x46) {
            func_001B79C0(0x12);
            if (random_unit() < 0.5f) {
                cue = 0x42;
                goto play_cue;
            }
            __asm__ volatile("");
            cue = 0x43;
            goto play_cue;
        }
        if (timer == 0x2E) {
            func_002817A0(func_002816E0(func_002812C0(M2C_MEMBER((void *)D_0051F200, s128 *, 0), (s128) 0, (s128) 0, 0.3f), (s32) (void *)D_005DFAC0, (s32) (void *)D_005DFAD0, 0, (s128) 0), 0x20);
            __asm__ volatile("");
            cue = 8;
            goto play_cue;
        }
        if (timer == 0x14) {
            M2C_MEMBER(arg0, s8 *, 0x376) = 1;
            D_00536674 = M2C_MEMBER(arg0, f32 *, 0x8A4);
            func_0029BDD8(arg0, 9, 1, 0, 0.6f);
            cue = 0x39;
            goto play_cue;
        }
        if (timer != 1) {
            flag = M2C_MEMBER(arg0, s8 *, 0x376);
            goto tick;
        }
        if (M2C_MEMBER(&D_003B20A0, s32 *, 0x78) != timer) {
            cue = D_004D54C0[random_below(4)];
        play_cue:
            func_001B79C0(cue);
            timer = M2C_MEMBER(arg0, s32 *, 0x10C8);
        }
        flag = M2C_MEMBER(arg0, s8 *, 0x376);
    tick:
        if (flag != 0) {
            M2C_MEMBER(arg0, f32 *, 0x524) = (f32) (M2C_MEMBER(arg0, f32 *, 0x524) + 0.6f);
        }
        next = timer - 1;
        __asm__ volatile("" : : "r"(next));
        M2C_MEMBER(arg0, s32 *, 0x10C8) = next;
        if (next != 0) {
            return;
        }
        M2C_MEMBER(arg0, f32 *, 0x8A4) = (f32) D_00536674;
        func_002AE690(arg0, 0);
        func_002AC610(arg0, 1, 0.0f, -0.8f);
        M2C_MEMBER(arg0, f32 *, 0x524) = (f32) (M2C_MEMBER(arg0, f32 *, 0x524) + 8.0f);
        func_00192E70(0);
    }
    return;
}
