#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 settings_open(s32);
void settings_close(s32);
void func_00202EB0(s32, s32);
void func_00202F10(s32, s32);
/* The caller passes two parameters even though the stub ignores both. */
void func_00202F78(s32 arg0, s32 arg1) {
}

void func_00202F80(s32 arg0) {
    s32 temp_v0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s1;
    s32 var_s2;

    var_s1 = M2C_FIELD(arg0, s32 *, 0xC);
    var_s2 = M2C_FIELD(arg0, s32 *, 4);
    temp_v0 = settings_open(0);
    func_00202EB0(temp_v0, arg0);
    var_a1 = var_s1;
    if (var_s1 != 0) {
        do {
            func_00202F10(temp_v0, var_a1);
            var_s1 = M2C_FIELD(var_s1, s32 *, 0xC);
            var_a1 = var_s1;
        } while (var_s1 != 0);
    }
    if (var_s2 != 0) {
        var_a1_2 = var_s2;
        do {
            func_00202F78(temp_v0, var_a1_2);
            var_s2 = M2C_FIELD(var_s2, s32 *, 0x30);
            var_a1_2 = var_s2;
        } while (var_s2 != 0);
    }
    settings_close(temp_v0);
}
