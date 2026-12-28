#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

void func_001C9178(Matrix *, f32);
s128 func_00291EE0(void);
s32 func_00342D70(s32);
s32 func_00342F38(s128);
s32 func_00347EA0(s32, s32);
s32 func_003480D0(s128);
s32 func_00348A68(s32);

extern M2C_UNK D_0051EC50[];
extern M2C_UNK D_0051EC60[];
extern M2C_UNK D_0051EC70[];
extern M2C_UNK D_005DF8A0[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00297AE0(s32 self) {
    void *model;
    void *name;
    f32 scale;
    f32 size;
    s32 alternate;

    model = (void *)D_005DF8A0;
    size = M2C_MEMBER(self, f32 *, 0x3CC);
    alternate = M2C_MEMBER(self, s32 *, 0x3C4) >= 5;
    if (size != 0.0f) {
        scale = size * 0.4f;
        mat_set_scale((void *)0x70003210, scale);
        func_001C9178((Matrix *)0x70003250, M2C_MEMBER(self, f32 *, 0x3D0));
        mat_mul((void *)0x70003210, (Matrix *)0x70003250, (void *)0x70003210);
        M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q = (s128) M2C_MEMBER(self, Vector *, 0x3E0).q;
        mat_copy(model, (void *)0x70003210);
        if (alternate == 0) {
            M2C_MEMBER(model, s32 *, 0x40) = func_00342F38(M2C_MEMBER((void *)D_0051EC50, Vector *, 0).q);
            name = (void *)D_0051EC60;
            M2C_MEMBER(model, s32 *, 0x44) = func_003480D0(M2C_MEMBER(name, Vector *, 0).q);
        } else {
            M2C_MEMBER(model, s32 *, 0x40) = func_00342F38(func_00291EE0());
            name = (void *)D_0051EC70;
            M2C_MEMBER(model, s32 *, 0x44) = func_003480D0(M2C_MEMBER(name, Vector *, 0).q);
        }
        M2C_MEMBER(model, s32 *, 0x48) = 0;
        M2C_MEMBER(model, s32 *, 0x4C) = 7;
        func_00342D70((s32) model);
        M2C_MEMBER(model, s32 *, 0x4C) = 0;
        if (func_00347EA0(M2C_MEMBER(model, s32 *, 0x44), (s32) model) == 0) {
            func_00348A68((s32) model);
        }
    }
}
