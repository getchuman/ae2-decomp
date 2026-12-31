#include "common.h"
#include "m2c_macros.h"

s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
extern M2C_UNK D_00501F20[];
extern s32 D_0053479C;
extern s32 D_005364BC;
extern s32 D_005364C0;
extern s32 D_005364C4;

void transmitters_init(void) {
    s32 temp_v0;

    temp_v0 = heap_alloc(0x400, (s32) (void *)D_00501F20, D_0053479C);
    D_005364C0 = 0;
    D_005364BC = temp_v0;
    D_005364C4 = table_new();
}
