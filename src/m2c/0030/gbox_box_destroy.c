#include "common.h"
#include "m2c_macros.h"

void func_00199098(s32, s32, s32);
void stage_object_destroy(s32, s32);
void arr_delete(s32);
extern s32 D_00535B60;

s128 gbox_box_destroy(s32 arg0, s32 arg1, s128 arg2) {
    s32 *var_s0;
    s32 temp_a0;
    s32 var_s1;

    D_00535B60 = 0;
    stage_object_destroy(arg0, arg1);
    if (M2C_FIELD(arg1, s32 *, 0x3CC) == 1) {
        var_s0 = arg1 + 0x3DC;
        var_s1 = 9;
        do {
            temp_a0 = *var_s0;
            var_s0 = (s32 *)((s8 *)var_s0 + 4);
            var_s1 -= 1;
            arr_delete(temp_a0);
        } while (var_s1 >= 0);
    }
    func_00199098(0, 0, 0);
    return 0;
}
