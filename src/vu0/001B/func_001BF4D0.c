#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

M2C_UNK fade_start();
extern s32 D_0054A910[];

void func_001BF4D0(void) {
    D_0054A910[0] = 0;
    fade_start(0, FRAMES(0x28), vec_words(1, 0, 0, 0));
}
