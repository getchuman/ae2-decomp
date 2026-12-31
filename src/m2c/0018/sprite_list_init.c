#include "common.h"
#include "m2c_macros.h"

void sprite_list_clear(void);
s32 heap_alloc(s32, s32, s32);
extern s32 D_005344E0;
extern M2C_UNK D_005344E8[];
extern s32 D_0053479C;

void sprite_list_init(void) {
    D_005344E0 = heap_alloc(0x8800, (s32) (void *)D_005344E8, D_0053479C);
    sprite_list_clear();
}
