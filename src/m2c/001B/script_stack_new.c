#include "common.h"
#include "m2c_macros.h"

s32 heap_alloc(s16, s32, s32);
extern s32 D_0053479C;
extern M2C_UNK D_00534870[];

s32 script_stack_new(void) {
    s32 temp_v0;

    temp_v0 = heap_alloc(0x890, (s32) (void *)D_00534870, D_0053479C);
    M2C_FIELD(temp_v0, s32 *, 0x800) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x884) = 0;
    return (s32) temp_v0;
}
