#include "common.h"
#include "m2c_macros.h"

s32 heap_alloc(s32, s32, s32);
extern s32 D_0053479C;
extern M2C_UNK D_00535110[];
extern s32 D_00536568;
extern s32 D_0053656C;

void monkey_profiles_init(void) {
    s32 temp_v0;

    temp_v0 = heap_alloc(0x3800, (s32) (void *)D_00535110, D_0053479C);
    D_0053656C = 0;
    D_00536568 = temp_v0;
}
