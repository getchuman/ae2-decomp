#include "common.h"
#include "m2c_macros.h"

s32 audioDecSendToIOP(s32);
extern M2C_UNK D_003DF698[];

void proceedAudio(void) {
    audioDecSendToIOP((s32) (void *)D_003DF698);
}
