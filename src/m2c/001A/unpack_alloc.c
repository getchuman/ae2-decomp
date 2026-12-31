#include "common.h"
#include "m2c_macros.h"

s32 heap_alloc(s32, s32, s32);
extern M2C_UNK D_00534750[];
extern s32 D_0053479C;

void *unpack_alloc(void *arg0, u32 arg1, u32 arg2) {
    return (void *)heap_alloc(arg1 * arg2, (s32) (void *)D_00534750, D_0053479C);
}
