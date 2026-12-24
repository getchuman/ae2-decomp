#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_0024B318(s32, s128, s128);
s128 func_0020BF90(s128, s128, s128);
s32 func_00249F10(s32);
void func_0026B578(s32, s128);
s128 func_0020BE98(s128, s128, s128);
void func_00238A90(s32, s128);
extern s128 D_0051A690;
extern s128 D_0051A6A0;
extern s128 D_0051A6B0;
extern s128 D_0051A6C0;
extern s128 D_0051A6D0;
extern s128 D_0051A6E0;
extern s128 D_0051A6F0;
extern s128 D_0051A700;
extern s128 D_0051A710;
extern s128 D_0051A720;
extern s128 D_0051A730;
extern s128 D_0051A740;
extern s128 D_0051A750;
typedef union { s128 q; s64 d[2]; } Q2;

void func_00249A00(s32 arg0) {
    s32 i;
    Handle h;
    s128 name = M2C_FIELD(arg0, s128 *, 0x4E0);
    copy_handle(&h, (Handle *) (arg0 + 0x10));
    if (vec_equal(name, D_0051A690)) return;
    func_0024B318((s32) &h, D_0051A6A0, func_0020BF90(M2C_FIELD(arg0, s128 *, 0x4E0), D_0051A6B0, vec_set(M2C_FIELD(arg0, f32 *, 0x4C0), 0.0f, 0.0f, 0.0f)));
    if (func_00249F10(arg0 + 0x40)) func_0026B578(arg0 + 0x40, func_0020BF90(M2C_FIELD(arg0, s128 *, 0x4E0), D_0051A6C0, vec_set(1.7f, 1.7f, 0.0f, 0.0f)));
    if (func_00249F10(arg0 + 0x50)) func_0026B578(arg0 + 0x50, func_0020BF90(M2C_FIELD(arg0, s128 *, 0x4E0), D_0051A6D0, vec_set(1.7f, 1.7f, 0.0f, 0.0f)));
    if (func_00249F10(arg0 + 0x70)) {
        M2C_FIELD(arg0, s128 *, 0x4F0) = func_0020BF90(M2C_FIELD(arg0, s128 *, 0x4E0), D_0051A6E0, M2C_FIELD(arg0, s128 *, 0x4F0));
        M2C_FIELD(arg0, s128 *, 0x500) = func_0020BF90(M2C_FIELD(arg0, s128 *, 0x4E0), D_0051A6F0, M2C_FIELD(arg0, s128 *, 0x500));
        M2C_FIELD(arg0, s128 *, 0x510) = func_0020BF90(M2C_FIELD(arg0, s128 *, 0x4E0), D_0051A700, M2C_FIELD(arg0, s128 *, 0x510));
    }
    M2C_FIELD(arg0, s128 *, 0x3D0) = func_0020BF90(M2C_FIELD(arg0, s128 *, 0x4E0), D_0051A710, M2C_FIELD(arg0, s128 *, 0x3D0));
    M2C_FIELD(arg0, s128 *, 0x470) = func_0020BF90(M2C_FIELD(arg0, s128 *, 0x4E0), D_0051A720, M2C_FIELD(arg0, s128 *, 0x470));
    M2C_FIELD(arg0, s128 *, 0x530) = func_0020BF90(M2C_FIELD(arg0, s128 *, 0x4E0), D_0051A730, M2C_FIELD(arg0, s128 *, 0x530));
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0xA0); i++) {
        s32 o = arg0 + 0xB0 + i * 0x10;
        if (func_00249F10(o)) {
            Q2 v;
            v.q = func_0020BE98(M2C_FIELD(arg0, s128 *, 0x4E0), D_0051A740, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
            func_0024B318(o, D_0051A750, v.q);
        }
    }
    if (func_00249F10(arg0 + 0x30)) func_00238A90(arg0 + 0x30, M2C_FIELD(arg0, s128 *, 0x4E0));
}
