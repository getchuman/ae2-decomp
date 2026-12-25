#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"
s32 func_00192D80(s128, s128);
void func_002EE968(s32);
s32 func_003450B8(s128, s32);
void func_00345208(s32, s32, s32, f32);
s32 func_003459C0(s128, s128, s128);
void func_00345CA0(s32);

extern M2C_UNK D_00521810[];
extern M2C_UNK D_00521820[];
extern M2C_UNK D_00521830[];
extern M2C_UNK D_00521840[];
extern M2C_UNK D_00521850[];
extern M2C_UNK D_00521860[];
extern M2C_UNK D_00521870[];
extern M2C_UNK D_00521880[];
extern M2C_UNK D_00521890[];
extern M2C_UNK D_005218A0[];
extern M2C_UNK D_005218B0[];
extern M2C_UNK D_005218C0[];
extern M2C_UNK D_005218D0[];
extern M2C_UNK D_005218E0[];
extern M2C_UNK D_005218F0[];
extern M2C_UNK D_00521900[];
extern M2C_UNK D_00521910[];
extern M2C_UNK D_00521920[];
extern M2C_UNK D_00521930[];
extern M2C_UNK D_00521940[];
extern void *D_00535A80;

void func_002EE560(void) {

    M2C_FIELD(D_00535A80, s32 *, 0x80) = 0;
    func_002EE968(func_00192D80(M2C_FIELD((void *)D_00521810, AnyField *, 0).v, M2C_FIELD((void *)D_00521820, AnyField *, 0).v));
    func_002EE968(func_00192D80(M2C_FIELD((void *)D_00521830, s128 *, 0), M2C_FIELD((void *)D_00521840, s128 *, 0)));
    func_002EE968(func_00192D80(M2C_FIELD((void *)D_00521850, s128 *, 0), M2C_FIELD((void *)D_00521860, s128 *, 0)));
    func_002EE968(func_00192D80(M2C_FIELD((void *)D_00521870, s128 *, 0), M2C_FIELD((void *)D_00521880, s128 *, 0)));
    func_002EE968(func_00192D80(M2C_FIELD((void *)D_00521890, s128 *, 0), M2C_FIELD((void *)D_005218A0, s128 *, 0)));
    func_002EE968(func_00192D80(M2C_FIELD((void *)D_005218B0, s128 *, 0), M2C_FIELD((void *)D_005218C0, s128 *, 0)));
    func_002EE968(func_00192D80(M2C_FIELD((void *)D_005218D0, s128 *, 0), M2C_FIELD((void *)D_005218E0, s128 *, 0)));
    func_00345208(func_003450B8(M2C_FIELD((void *)D_005218F0, s128 *, 0), 0), 0, 3, 0.05f);
    func_00345208(func_003450B8(M2C_FIELD((void *)D_00521900, s128 *, 0), 0), 0, 3, 0.1f);
    func_00345208(func_003450B8(M2C_FIELD((void *)D_00521910, s128 *, 0), 0), 0, 3, 0.2f);
    M2C_FIELD(D_00535A80, s32 *, 0x84) = func_003459C0(M2C_FIELD((void *)D_00521920, s128 *, 0), vec_set(0.0f, 0.0f, 0.034906582f, 1.0f), vec_set(199.0f, -2.0f, 0.0f, 0.0f));
    M2C_FIELD(D_00535A80, AnyField *, 0x88).w = func_003459C0(M2C_FIELD((void *)D_00521930, s128 *, 0), vec_set(0.0f, 3.1415926f, -0.034906582f, 1.0f), vec_set(-199.0f, -2.0f, 0.0f, 0.0f));
    func_00345208(M2C_FIELD(D_00535A80, s32 *, 0x84), 0, 0, 0.0f);
    func_00345208(M2C_FIELD(D_00535A80, s32 *, 0x88), 0, 0, 0.0f);
    func_00345CA0(func_003450B8(M2C_FIELD((void *)D_00521940, s128 *, 0), 0));
}
