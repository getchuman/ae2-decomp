#include "common.h"
#include "m2c_macros.h"

void debug_printf(s32, ...);
void func_002417F0(s32);
extern M2C_UNK D_00519D20[];

void pause_menu_destroy(s32 arg0) {
    s32 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x20) + 1;
    M2C_FIELD(arg0, s32 *, 0x20) = temp_a1;
    debug_printf((s32) (void *)D_00519D20, temp_a1);
    func_002417F0(arg0);
}
