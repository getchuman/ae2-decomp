#include "common.h"
#include "m2c_macros.h"

s32 t_minisel_menu(s32, s32, s32);
void func_00337CF0(s128, s32);
void stage_object_step(s32, s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033C378(s32, s32, s32);
extern M2C_UNK D_003E0660[];
extern M2C_UNK D_004D85D0[];

s128 t_minisel_step(s32 arg0, s32 arg1, s128 arg2) {
    s32 var_s1;
    s32 var_s3;
    s32 var_s4;
    var_s3 = arg1;
    var_s4 = arg0;
    for (var_s1 = 0; var_s1 < 3; var_s1++) {
        if (((struct { u8 h[0x2f4]; struct { s8 b; } e[1]; } *) (D_003E0660))->e[var_s1].b == 0) {
            func_00337CF0(((struct { s128 b; u8 c[0x20]; } *) (D_004D85D0))[var_s1].b, 1);
        } else {
            func_00337CF0(((struct { s128 b; u8 c[0x20]; } *) (D_004D85D0))[var_s1].b, 0);
        }
    }
    stage_object_step(var_s4, var_s3, 0);
    func_0033B558(var_s4, var_s3);
    if (func_0033BA90(var_s4, var_s3) & 0x1E) {
 return 0;
 }
 {
        func_0033C378(var_s3, (s32) t_minisel_menu, var_s3);
    }
    return 0;
}
