#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 dvt_send_read_value(s128, s128, s128);
s32 window_exists(s32);
void func_0026AA20(s32, s128);
void sprite_window_set_place(s32, s128);
void func_0026B578(s32, s128);
extern M2C_UNK D_003EE2B0[];
extern M2C_UNK D_00513EC0[];
extern M2C_UNK D_00513ED0[];

void func_00214208(s32 arg0) {
    s128 value1;
    s32 temp_s1;

    temp_s1 = arg0 + 0x120;
    window_exists(temp_s1);
    if (M2C_FIELD(arg0, s32 *, 4) == 0x2722) {
        func_0026AA20(temp_s1, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    } else {
        func_0026AA20(temp_s1, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    }
    value1 = dvt_send_read_value(M2C_FIELD((void *)D_00513EC0, s128 *, 0), M2C_FIELD((void *)D_00513ED0, s128 *, 0), vec_unit_w());
    func_0026B578(temp_s1, value1);
    sprite_window_set_place(temp_s1, M2C_FIELD((void *)D_003EE2B0, s128 *, 0));
}
