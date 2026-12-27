#include "common.h"
#include "m2c_macros.h"

s32 func_00221A48(s128, s128);
void func_00222458(s32, void *);
void func_00222B10(s32, s128);
s64 func_00223290(void);

extern s32 D_004C4580[];
extern M2C_UNK D_0051B580[];
extern M2C_UNK D_0051B590[];
extern f32 D_0052F3AC;

void func_002574A0(s32 arg0) {
    f32 sp[4];
    s32 offset;
    /* Matching device: use one floating-point zero for the two angle stores. */
    register f32 zero __asm__("$f0");

    if (D_004C4580[0] == 1) {
        M2C_MEMBER(arg0, s32 *, 0x3D200) = func_00221A48(M2C_FIELD((void *)D_0051B580, s128 *, 0), M2C_FIELD((void *)D_0051B590, s128 *, 0));
        M2C_FIELD(sp, f32 *, 0x0) = D_0052F3AC;
        zero = 0.0f;
        M2C_FIELD(sp, f32 *, 0x8) = zero;
        M2C_FIELD(sp, f32 *, 0x4) = zero;
        if ((s32) (func_00223290() & 1) != 0) {
            M2C_FIELD(sp, f32 *, 0x0) = -M2C_FIELD(sp, f32 *, 0x0);
        }
        func_00222458(M2C_FIELD(arg0, s32 *, 0x3D200), sp);
        offset = M2C_FIELD(arg0, s32 *, 0x3D190) * 0x2200 + 0x37FF0;
        func_00222B10(M2C_FIELD(arg0, s32 *, 0x3D200), M2C_FIELD((arg0 + offset), s128 *, 0));
    }
}
