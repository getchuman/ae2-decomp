#include "common.h"

void func_001C6B90(void);
extern s32 D_0054DB24[];

void voice_head_done(void) {
    D_0054DB24[0] = 2;
    func_001C6B90();
}
