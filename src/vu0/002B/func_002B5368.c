#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_0029BBC8(s32, s32);
void func_0029BDD8(s32, s32, s32, s32, f32);
s32 func_002B0188(s32);
void func_002B56F8(s32, s128, s32, s32);
s32 func_002C3C30(void);
void func_002C3F00(s32);
extern M2C_UNK D_004D5320[];
extern f32 D_00535944;

void func_002B5368(s32 arg0) {
    f32 var_f12;
    s128 temp_s1;
    s32 temp_v1;
    s32 var_a3;
    s32 var_s2;

    var_s2 = 1;
    temp_s1 = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
    M2C_MEMBER(arg0, s128 *, 0xBE0) = temp_s1;
    M2C_MEMBER(arg0, f32 *, 0xC00) = (f32) D_00535944;
    M2C_MEMBER(arg0, s32 *, 0xC04) = 0;
    if (func_002B0188(arg0) != 0) {
        if (!(M2C_MEMBER(arg0, s32 *, 0x510) != 0xF || !(M2C_MEMBER(arg0, f32 *, 0x524) < 20.0f))) {
            M2C_MEMBER(arg0, s128 *, 0xBF0) = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
            return;
        }
        var_s2 = 7;
        func_0029BDD8(arg0, 0x95, 1, 0, 1.7f);
        func_0029BBC8(arg0, 0x17);
        goto block_15;
    }
    temp_v1 = M2C_MEMBER(arg0, s32 *, 0x97C);
    if (temp_v1 == 0) {
        func_0029BBC8(arg0, 0x16);
        M2C_MEMBER(arg0, s32 *, 0x97C) = 0;
        M2C_MEMBER(arg0, f32 *, 0x9A4) = 0.0f;
        M2C_MEMBER(arg0, s8 *, 0x56B) = 0;
        goto block_15;
    }
    var_f12 = 0.7f;
    if (!(M2C_MEMBER(arg0, f32 *, 0x9A4) < 0.0f)) {
        var_f12 = 0.5f;
    }
    if (temp_v1 == 1) {
        var_f12 = 0.3f;
    }
    func_0029BDD8(arg0, 0x96, 1, 3, var_f12);
    func_0029BBC8(arg0, 0x16);
    var_s2 = 8;
    M2C_MEMBER(arg0, f32 *, 0xD24) = (f32) M2C_MEMBER(arg0, f32 *, 0x8A4);
block_15:
    M2C_MEMBER(arg0, s32 *, 0xC08) = 0;
    M2C_MEMBER(arg0, s32 *, 0xC0C) = -1;
    M2C_MEMBER(arg0, s128 *, 0xBF0) = (s128) 0;
    M2C_MEMBER(arg0, s8 *, 0x88C) = 0;
    M2C_MEMBER(arg0, s32 *, 0xD20) = 0;
    func_002C3C30();
    func_002C3F00(3);
    var_a3 = -1;
    if (M2C_MEMBER(arg0, s32 *, 0xA68) >= 0x3D) {
        var_a3 = (M2C_MEMBER(arg0, s32 *, 0x97C) == 0) ? 0x1818 : 0x1801;
    }
    func_002B56F8(arg0, temp_s1, var_s2, var_a3);
    return;
}
