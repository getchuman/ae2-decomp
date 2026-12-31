#include "common.h"

s128 name_from_text(s32);
void pcm_play(s128);
s32 lua_tostring(s32, s32);

s32 demo_pcmplay(s32 arg0) {
    pcm_play(name_from_text(lua_tostring(arg0, 1)));
    return 0;
}
