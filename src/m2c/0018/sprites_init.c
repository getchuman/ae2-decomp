#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void sprites_clear(void);
s32 heap_alloc(s32, s32, s32);
extern M2C_UNK D_004F7DE0[];
extern s32 D_005344F0;
extern s32 D_0053479C;

void sprites_init(void) {
    D_005344F0 = heap_alloc(BY_VERSION(0x18C00, 0x12000), (s32) (void *)D_004F7DE0, D_0053479C);
    sprites_clear();
}
