#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void func_0032EC38(void);
void func_0025E950(s32, s32);
s32 func_0032ECF8(void);
s128 sound_play(s32);
void fade_start(s32, s32, s128);
void func_0025E960(s32, s32);
s32 func_001C9FC0(void);

void func_00262680(s32 arg0) {
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 8)) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, 0xC) == FRAMES(0x3C)) {
            func_0032EC38();
            func_0025E950(arg0, 0x67);
        }
        break;
    case 0x67:
        r = func_0032ECF8();
        if (r != 0) {
            switch (r) {
            case 1:
                sound_play(0x39);
                fade_start(7, FRAMES(0x1E), vec_with_word_x((s128) 0, r));
                func_0025E950(arg0, 0x69);
                break;
            case 2:
                func_0025E960(arg0, 0x9999);
                break;
            }
        }
        break;
    case 0x69:
        if (func_001C9FC0() != 0) {
            func_0025E960(arg0, 0x999F);
        }
        break;
    }
}
