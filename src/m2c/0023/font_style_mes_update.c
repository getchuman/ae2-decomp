#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "game.h"

Handle func_00238468(s128);
void mes_read_dvt(s32, s128);
extern s128 D_00519460;
extern s128 D_00519470;

void font_style_mes_update(void *arg0) {
    if ((u32) ((s32) D_003B20A0.frame - M2C_FIELD(arg0, s32 *, 0x10F4)) >= 0xBU) {
        M2C_FIELD(arg0, s32 *, 0x10F4) = (s32) D_003B20A0.frame;
        M2C_FIELD(arg0, Handle *, 0x20) = func_00238468(D_00519460);
        mes_read_dvt((s32) (arg0 + 0x20), D_00519470);
    }
}
