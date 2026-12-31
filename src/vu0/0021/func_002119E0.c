#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

s128 sound_play(s32);
void fade_start(s32, s32, s128);
s32 func_001C9FC0(void);
void func_0020F0F8(s32, s32);
void dance_set_state(s32, s32);
void func_00214918(void);
void func_0032EC38(void);
s32 func_0032ECF8(void);
extern s16 D_005353B0;

void func_002119E0(s32 arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0xC)) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, 0x10) == FRAMES(0x3C)) {
            func_0032EC38();
            func_0020F0F8(arg0, 0x67);
            return;
        }
        break;
    case 0x67: {
        s32 r = func_0032ECF8();
        if (r == 0) {
            return;
        }
        switch (r) {
        case 1:
            sound_play(0x39);
            fade_start(7, FRAMES(0x1E), vec_with_word_x(0, 0));
            func_0020F0F8(arg0, 0x69);
            D_005353B0 = 0xA;
            M2C_FIELD(arg0, s16 *, 0x210) = 0;
            return;
        case 2:
            dance_set_state(arg0, 0x2722);
            return;
        }
        return;
    }
    case 0x69:
        if (func_001C9FC0()) {
            func_00214918();
            return;
        }
        break;
    }
}
