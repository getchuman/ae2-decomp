#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void *func_00224510(s32);
void func_002506F8(void);
#ifdef VERSION_SCPS_15025
void func_0026A390(s32, s32);
#define func_0026A3F8 func_0026A390
#else
void func_0026A3F8(s32, s32);
#endif
s128 sprite_window_set_color(s32, s128);
void func_0026A5B0(s32, s128, s32);
void func_0026AA20(s32, s128);
void func_0026B918(s32, s32);

void func_00250728(s32 arg0, s32 arg1) {
    s128 color;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_s0;
    func_002506F8();
    switch (arg1) {
    case 0:
        func_0026B918(arg0 + 0x20, func_00224510(BY_VERSION(0x49, 0x48)));
        break;
    case 1:
        temp_s2 = arg0 + 0x20;
        func_0026B918(temp_s2, func_00224510(BY_VERSION(0x48, 0x47)));
        sprite_window_set_color(temp_s2, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        for (var_s0 = 0; var_s0 < 4; var_s0++) {
            temp_a2 = var_s0;
            func_0026A5B0(temp_s2, vec_set(1.0f, 1.0f, 1.0f, 1.0f), temp_a2);
        }
        func_0026A3F8(temp_s2, 1);
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) 3000.0f;
        break;
    case 2:
        color = vec_set(128.0f, 128.0f, 128.0f, 128.0f);
        temp_s0 = arg0 + 0x20;
        sprite_window_set_color(temp_s0, color);
        func_0026A3F8(temp_s0, 0);
        break;
    case 3:
        func_0026AA20(arg0 + 0x20, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}
