#include "common.h"
#include "m2c_macros.h"

s32 heap_alloc(s32, s32, s32);
extern s32 D_00534748;
extern M2C_UNK D_00534760[];
extern s32 D_0053479C;

void unpack_init(void) {
    D_00534748 = heap_alloc(0x40000, (s32) (void *)D_00534760, D_0053479C);
}
