#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

typedef struct { s32 w[6]; } Words6;
void func_0013E238(s32, s32, s128, s128, s32);
s128 func_0013E678(s32);
s128 func_0013E6A8(s32);
void func_0013E848(s32, s128);
void func_0013E860(s32, f32);
void func_0013EBE8(s32, s128, s128, f32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s32 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
void func_001DAC18(s32);
extern M2C_UNK D_004F3070[];
extern M2C_UNK D_004F3080[];
extern M2C_UNK D_004F3090[];
extern M2C_UNK D_004F30A0[];

s128 func_00164388(s32 arg0, s128 arg1) {
    s128 temp_s0;
    s32 temp_s1;
    s32 var_v1;
    void *temp_v0;
    void *var_v0;

    temp_s1 = func_001DA910(arg0, 0x7C0);
    temp_v0 = low_word(script_arg(0));
    if (temp_v0 != NULL) {
        *(Words6 *)((s8 *)(temp_s1) + 0x73C) = *(Words6 *)(temp_v0);
    }
    func_0013E238(temp_s1, arg0, M2C_FIELD((void *)D_004F3070, s128 *, 0), M2C_FIELD((void *)D_004F3080, s128 *, 0), 0);
    func_0013E848(temp_s1, vec_with_y((s128) 0, 1.0f));
    if (M2C_FIELD(temp_s1, s32 *, 0x740) != 0) {
        func_0013EBE8(temp_s1, M2C_FIELD((void *)D_004F3090, s128 *, 0), (s128) 0, M2C_FIELD(temp_s1, f32 *, 0x750));
        func_0013E860(temp_s1, 2.0f * M2C_BITWISE(f32, M2C_FIELD(temp_s1, f32 *, 0x74C)));
    } else {
        func_0013EBE8(temp_s1, M2C_FIELD((void *)D_004F30A0, s128 *, 0), (s128) 0, 1.0f);
        func_0013E860(temp_s1, M2C_BITWISE(f32, M2C_FIELD(temp_s1, f32 *, 0x74C)));
    }
    temp_s0 = func_0013E678(temp_s1);
    M2C_FIELD(temp_s1, s128 *, 0x760) = func_0017C3B0(temp_s0, func_0017C778());
    M2C_FIELD(temp_s1, s128 *, 0x760) = vec_scale(func_0013E6A8(temp_s1), M2C_FIELD(temp_s1, f32 *, 0x748));
    func_0017CA68(temp_s1 + 0x730, 0);
    var_v1 = 7;
    var_v0 = temp_s1 + 0x7AC;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s32 *, 0) = 0;
        var_v0 -= 4;
    } while (var_v1 >= 0);
    M2C_FIELD(temp_s1, s32 *, 0x7B0) = func_001B79C0(0x2488);
    func_001DAC18(arg0);
    return 0;
}
