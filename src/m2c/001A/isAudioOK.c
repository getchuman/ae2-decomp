#include "common.h"
#include "m2c_macros.h"

s32 audioDecIsPreset(s32);
extern M2C_UNK D_003DF698[];
extern s32 D_00534800;

s32 isAudioOK(void) {
    if (D_00534800 != 0) {
        return audioDecIsPreset((s32) (void *)D_003DF698);
    }
    return 1;
}
