#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 window_exists(s32);
void func_00238310(s32);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_005192B0;
#include "handle.h"

/* The game writes the second half of a handle first. */
void mes_send_snd_play(Handle arg0, s32 arg1) {
    if (window_exists((s32) &arg0) == 1) {
        func_00238310((s32) &arg0);
        WinPostMsg((s32) &arg0, D_005192B0, 6, vec_words(arg1, 0, 0, 0));
    }
}
