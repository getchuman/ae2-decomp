#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0026DA30(s32, s32, s32, s32, s32, f32, f32, f32);
void func_0026DC40(s32);
void func_0026DD10(s32);
void func_0026DD40(s32);
void func_00343638(s32, s128, s32);
s32 func_003480D0(s128);
s32 func_00348628(s32, s32, s128);

extern M2C_UNK D_004D4180[];
extern M2C_UNK D_0051F050[];
extern M2C_UNK D_0051F060[];
extern M2C_UNK D_0051F070[];
extern M2C_UNK D_0051F080[];

void func_0029E0F0(s32 arg0) {
    void *model;
    s128 name;

    model = (void *)(arg0 + 0x190);
    if (M2C_MEMBER(arg0, s8 *, 0x370) != 0) {
        M2C_MEMBER(model, s32 *, 0x44) = func_003480D0(M2C_MEMBER((void *)D_0051F050, s128 *, 0));
        func_0026DA30((s32) model, (s32) (void *)D_004D4180, 0, 0, 0, 0.0f, -1.0f, 0.5f);
        mat_identity((void *)0x70003210);
        M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = (s128) M2C_MEMBER(arg0, s128 *, 0x8A0);
        mat_copy(model, (void *)0x70003210);
        func_0026DC40((s32) model);
        func_0026DD10((s32) model);
        func_0026DD40((s32) model);
        name = M2C_MEMBER((void *)D_0051F060, s128 *, 0);
        mat_copy((void *)0x70003250, (void *)(arg0 + 0x590));
        func_00343638(M2C_MEMBER(model, s32 *, 0x40), name, 0x70003250);
        func_00348628(0x70003290, (s32) model, M2C_MEMBER((void *)D_0051F070, s128 *, 0));
        M2C_MEMBER(arg0, s128 *, 0x6E0) = (s128) M2C_MEMBER((void *)0x70003000, s128 *, 0x2C0);
        func_00348628(0x70003290, (s32) model, M2C_MEMBER((void *)D_0051F080, s128 *, 0));
        M2C_MEMBER(arg0, s128 *, 0x6F0) = (s128) M2C_MEMBER((void *)0x70003000, s128 *, 0x2C0);
    }
}
