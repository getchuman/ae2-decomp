#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_0019AEE0(s32);
void func_0026DC40(s32);
void func_0026DD10(s32);
s32 func_002711C0(void);
void func_0028DFD0(s32, s128, s32, s32, s32);
void func_002C5D88(s32);
s32 func_00348628(s32, s32, s128);
extern M2C_UNK D_0051FE00[];
extern M2C_UNK D_0051FE10[];
extern M2C_UNK D_0051FE20[];
extern M2C_UNK D_0051FE30[];
extern M2C_UNK D_0051FE40[];
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002C7D80(s32 arg0) {
    s32 var_s0;
    void *var_s1;
    void *var_s2;

    var_s2 = arg0 + 0x70;
    mat_set_scale(0x70003250, 1.25f);
    mat_copy(0x70003210, arg0 + 0x2A0);
    mat_mul(0x70003210, 0x70003210, 0x70003250);
    M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q = (s128) M2C_MEMBER(arg0, Vector *, 0x230).q;
    mat_copy(var_s2, 0x70003210);
    var_s0 = arg0 + 0x70;
    var_s1 = (void *)0x70000000;
    M2C_MEMBER(var_s2, s32 *, 0x44) = (s32) M2C_MEMBER(arg0, s32 *, 0x22C);
    var_s1 = (void *)0x70003000;
    func_0026DC40(var_s0);
    func_0026DD10(var_s0);
    func_002C5D88(arg0);
    func_00348628(0x70003210, (s32) var_s2, M2C_MEMBER((void *)D_0051FE00, Vector *, 0).q);
    M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), Vector *, 0x1C0).q = (s128) M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q;
    func_00348628(0x70003210, (s32) var_s2, M2C_MEMBER((void *)D_0051FE10, Vector *, 0).q);
    M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), Vector *, 0x1D0).q = (s128) M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q;
    func_00348628(0x70003210, (s32) var_s2, M2C_MEMBER((void *)D_0051FE20, Vector *, 0).q);
    M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), Vector *, 0x1E0).q = (s128) M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q;
    func_00348628(0x70003210, (s32) var_s2, M2C_MEMBER((void *)D_0051FE30, Vector *, 0).q);
    M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), Vector *, 0x1F0).q = (s128) M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q;
    func_00348628(0x70003210, (s32) var_s2, M2C_MEMBER((void *)D_0051FE40, Vector *, 0).q);
    M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), Vector *, 0x200).q = (s128) M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q;
    if ((M2C_MEMBER(arg0, s32 *, 0x5C) != 0) && (func_002711C0() != 0)) {
        func_0028DFD0(2, M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), Vector *, 0x200).q, 0, 0, 0);
        func_0019AEE0(0x9235);
    }
}
