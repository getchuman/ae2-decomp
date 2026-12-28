#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);
M2C_UNK func_0029B688(void *, s128, f32);
void func_0029B7B0(s32, s32, f32);
M2C_UNK func_0029BDD8(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32);
M2C_UNK func_002B4390(void *, f32);
M2C_UNK func_002B5560();
s32 func_002B5930();
extern M2C_UNK D_004D5320[];
extern f32 D_00535944;
extern s8 D_00535959;

void func_002B5DC0(void *arg0) {
    f32 var_f0;
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    M2C_MEMBER(arg0, f32 *, 0x948) = (f32) 0.26179934f;
    if (D_00535944 >= 1.0f) {
        if (vec_x(vec_dot(M2C_MEMBER(arg0, s128 *, 0x8E0), vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0)))) < func_001A2C40(0.8726645f)) {
            var_s1 = 1;
        }
    }
    func_002B5560(arg0);
    func_0029B688(arg0, M2C_MEMBER(arg0, s128 *, 0xBE0), M2C_MEMBER(arg0, f32 *, 0x948));
    func_0029B7B0(arg0, 5, 0.93f);
    if ((M2C_MEMBER(arg0, s8 *, 0x538) != 0) && (M2C_MEMBER(arg0, s32 *, 0x540) == 0)) {
        func_0029BDD8(arg0, 0x92, 1, 0, 1.2f);
        return;
    }
    if (D_00535944 >= 1.0f) {
        M2C_MEMBER(arg0, f32 *, 0x530) = 1.0f;
        M2C_MEMBER(arg0, s32 *, 0xC08) = (s32) (M2C_MEMBER(arg0, s32 *, 0xC08) + 1);
        M2C_MEMBER(arg0, f32 *, 0x524) = 18.0f;
        M2C_MEMBER(arg0, M2C_UNK32 *, 0x534) = 0;
        M2C_MEMBER(arg0, s128 *, 0xBE0) = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
        temp_v0 = M2C_MEMBER(arg0, s32 *, 0xC04) + 1;
        M2C_MEMBER(arg0, s32 *, 0xC04) = temp_v0;
        if (temp_v0 >= 8) {
            var_f0 = 0.034906582f;
            M2C_FIELD(arg0, f32 *, 0x948) = var_f0;
        } else {
            var_f0 = 0.017453291f;
            M2C_FIELD(arg0, f32 *, 0x948) = var_f0;
        }
        if ((D_00535959 != 0) && (D_00535944 >= 1.0f) && (var_s1 == 0)) {
            M2C_MEMBER(arg0, s128 *, 0xBF0) = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
        }
    } else {
        M2C_MEMBER(arg0, f32 *, 0x534) = 1.0f;
    }
    if ((((M2C_MEMBER(arg0, s32 *, 0xC08) < 7) && (vec_is_nonzero(M2C_MEMBER(arg0, s128 *, 0xBF0)) == 0)) || (var_s1 == 0) || (M2C_MEMBER(arg0, s128 *, 0xBF0) = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0)), (func_002B5930(arg0) == 0))) && ((u32) (M2C_MEMBER(arg0, s32 *, 0x540) - 1) < 3U)) {
        func_002B4390(arg0, 2.9999998f);
    }
}
