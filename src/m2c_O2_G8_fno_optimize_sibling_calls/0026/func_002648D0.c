#include "common.h"
#include "m2c_macros.h"

s32 func_00192D80(s128, s128);
s32 func_0019F030(s32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
extern s128 D_0051C8A0[];
extern s128 D_0051C8B0[];
extern s128 D_0051C8C0[];
extern s128 D_0051C8D0[];
extern s128 D_0051C8E0[];
extern s128 D_0051C8F0[];
extern s128 D_0051C900[];
extern s128 D_0051C910[];
extern s128 D_0051C920[];
extern s128 D_0051C930[];
extern s128 D_0051C940[];
extern s128 D_0051C950[];
extern s128 D_0051C960[];
extern s128 D_0051C970[];
extern s128 D_0051C980[];

void func_002648D0(void *arg0) {
    s32 temp_v0;

    temp_v0 = func_0019F030(func_00192D80(D_0051C8A0[0], D_0051C8B0[0]));
    func_0019F300(temp_v0, D_0051C8C0[0], D_0051C8D0[0]);
    func_0019F340();
    M2C_FIELD(arg0, s128 *, 0x34B0) = func_0019F128(D_0051C8E0[0]);
    M2C_FIELD(arg0, s128 *, 0x34C0) = func_0019F128(D_0051C8F0[0]);
    M2C_FIELD(arg0, s128 *, 0x34E0) = func_0019F128(D_0051C900[0]);
    M2C_FIELD(arg0, s128 *, 0x34D0) = func_0019F128(D_0051C910[0]);
    M2C_FIELD(arg0, s128 *, 0x34F0) = func_0019F128(D_0051C920[0]);
    M2C_FIELD(arg0, s128 *, 0x3500) = func_0019F128(D_0051C930[0]);
    M2C_FIELD(arg0, s128 *, 0x3530) = func_0019F128(D_0051C940[0]);
    M2C_FIELD(arg0, s128 *, 0x3540) = func_0019F128(D_0051C950[0]);
    M2C_FIELD(arg0, s128 *, 0x3550) = func_0019F128(D_0051C960[0]);
    M2C_FIELD(arg0, s128 *, 0x3510) = func_0019F128(D_0051C970[0]);
    M2C_FIELD(arg0, s128 *, 0x3520) = func_0019F128(D_0051C980[0]);
    func_0019F408();
    func_0019F088(temp_v0);
}
