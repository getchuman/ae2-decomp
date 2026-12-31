#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 dvt_send_read_value(s128, s128, s128);
void t_gallery_arrows_draw(s32);
void t_gallery_title_draw(s32, s32, s32);
void func_003332F0(f32, f32, s32, s32);
void stage_object_update(s32, s32, s32, s32);
extern M2C_UNK D_00522870[];
extern M2C_UNK D_00522880[];

s128 t_gallery_update(s32 arg0, s32 arg1, s128 arg2) {
    s128 temp_a2;
    s32 temp_a1;

    stage_object_update(arg0, arg1, 0, 0);
    temp_a2 = dvt_send_read_value(M2C_FIELD((void *)D_00522870, s128 *, 0), M2C_FIELD((void *)D_00522880, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    if (M2C_FIELD(arg1, s32 *, 0x2E4) == 3) {
        func_003332F0(low_float(temp_a2), low_float(prot3w(temp_a2)), 3, 0x100);
        t_gallery_arrows_draw(arg1);
    }
    temp_a1 = M2C_FIELD(arg1, s32 *, 0x3F0);
    if (temp_a1 >= 0) {
        t_gallery_title_draw(arg1, temp_a1, 0x69);
    }
    return 0;
}
