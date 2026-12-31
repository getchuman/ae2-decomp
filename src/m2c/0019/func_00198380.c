#include "common.h"

void screen_effects_reset(void);
void gs_memory_unlock(s32);
extern s32 D_0053C064[];

void func_00198380(void) {
    if (D_0053C064[0] != 0) {
        gs_memory_unlock(0x1005);
    }
    screen_effects_reset();
}
