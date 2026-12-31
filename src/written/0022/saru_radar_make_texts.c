#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "pair64.h"

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x48];
    s128 unk60, unk70, unk80;
} Menu;

void WinSetMargin(Pair64 *, s128);
void WinSetPos(Pair64 *, s128);
void WinSetSize(Pair64 *, s128);
void func_001945A0(s128);
s128 pixels_to_window(s32, s32);
void func_00229B80(Menu *, s32, s128);
Pair64 mes_make(s128, s128, s128);
void mes_read_dvt(Pair64 *, s128);
s32 win_post(Pair64 *, s128, s128);
extern s128 D_0046A8C0[], D_0046A8D0[], D_0046A8E0[], D_0046A8F0[];
extern s128 D_00517B10[], D_00517B20[], D_00517B30[], D_00517B40[], D_00517B50[], D_00517B60[], D_00517B70[], D_00517B80[], D_00517B90[], D_00517BA0[];

void saru_radar_make_texts(Menu *self) {
    VecUnion margin;
    Pair64 window, second;
    f32 tall;

    margin.v = pixels_to_window(4, 0xE);
    tall = 0.0944642857f;
    func_00229B80(self, -1, self->unk70);
    func_001945A0(self->unk60);
    window = mes_make(self->unk60, D_0046A8C0[0], D_0046A8D0[0]);
    win_post(&window, D_00517B10[0], D_00517B20[0]);
    win_post(&window, D_00517B30[0], vec_splat(128.0f));
    WinSetMargin(&window, margin.v);
    if (self->unk14 == 0) {
        WinSetPos(&window, pixels_to_window(0x38, 0x40));
        WinSetSize(&window, vec_set(0.4296875f, tall, 0.0f, 0.0f));
#ifndef VERSION_SCPS_15025
        mes_read_dvt(&window, D_00517B40[0]);
#endif
    } else {
        WinSetPos(&window, pixels_to_window(0x10, 0x50));
        WinSetSize(&window, vec_set(0.4296875f, tall, 0.0f, 0.0f));
        mes_read_dvt(&window, D_00517B50[0]);
    }
    second = mes_make(self->unk80, D_0046A8E0[0], D_0046A8F0[0]);
    win_post(&second, D_00517B60[0], D_00517B70[0]);
    win_post(&second, D_00517B80[0], vec_splat(128.0f));
    WinSetMargin(&second, margin.v);
    if (self->unk14 == 0) {
        WinSetPos(&second, pixels_to_window(0x128, 0x40));
        WinSetSize(&second, vec_set(0.2578125f, tall, 0.0f, 0.0f));
#ifndef VERSION_SCPS_15025
        mes_read_dvt(&second, D_00517B90[0]);
#endif
    } else {
        WinSetPos(&second, pixels_to_window(0x130, 0x50));
        WinSetSize(&second, vec_set(0.2578125f, tall, 0.0f, 0.0f));
        mes_read_dvt(&second, D_00517BA0[0]);
    }
}
