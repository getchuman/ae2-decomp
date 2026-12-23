#include "common.h"
#include "m2c_macros.h"

void func_00187710(void);
void func_00187728(void);
s32 func_00189748(void);
void func_001A3BC0(s32, s32);
s32 func_001A42E0(s32);
s32 func_001A44C8(void);
void func_001A4528(void);
void func_001A5AF8(void);
s32 func_001A5D70(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_001A5D70_inline(s32 a0) { return func_001A5D70(a0); }
void func_001A6908(void);
s32 func_001A80E8(s32);
void func_001A8798(s32);
s32 func_001A8E88(s32);
void func_001AA4D8(s32);
void func_001B70E8(void);
void func_001B7100(void);
void func_0039C930(s32);
void func_0039C970(s32);
extern M2C_UNK D_003DF5C0[];
extern M2C_UNK D_003DF698[];
extern M2C_UNK D_003DF700[];
extern s32 D_005347F8;
extern s32 D_00534834;
extern s32 D_00534838;
extern s32 D_0053483C;
extern s32 D_005363C8;
extern s32 D_005363CC;
extern s32 D_005363D0;
extern s32 D_005363D4;
extern s32 D_005363D8;
extern s32 D_005363DC;
extern s32 D_005363E0;
extern s32 D_005363E4;
extern s32 D_005363E8;
extern s32 D_005363EC;
extern s32 D_005363F0;
extern s32 D_005363F4;

s16 func_001A5218(void) {
    u32 temp_v0;

    func_001A6908();
    func_00187710();
    func_001B70E8();
    func_0039C970(D_00534838);
    func_0039C930(D_00534838);
    func_0039C970(D_00534834);
    func_0039C930(D_00534834);
    func_001B7100();
    func_00187728();
    func_001A8798(D_005363DC);
    func_001AA4D8((s32) (void *)D_003DF5C0);
    temp_v0 = func_001A42E0(-1);
    switch (temp_v0) {
    case 1:
        func_001A8E88(func_001A44C8());
        break;
    case 2:
        func_001A80E8((s32) (void *)D_003DF700);
        break;
    }
    func_001A5D70_inline((s32) (void *)D_003DF698);
    func_00189748();
    func_001A3BC0(D_005363CC, D_005363C8);
    func_001A3BC0(D_005363D0, D_005363C8);
    func_001A3BC0(D_005363D4, D_005363C8);
    func_001A3BC0(D_005363D8, D_005363C8);
    func_001A3BC0(D_005363E0, D_005363C8);
    func_001A3BC0(D_005363DC, D_005363C8);
    func_001A3BC0(D_005363E4, D_005363C8);
    func_001A3BC0(D_005363E8, D_005363C8);
    func_001A3BC0(D_005363EC, D_005363C8);
    func_001A3BC0(D_005363F0, D_005363C8);
    func_001A3BC0(D_005363F4, D_005363C8);
    func_001A3BC0(D_0053483C, D_005363C8);
    D_005347F8 = 0;
    func_001A4528();
    func_001A5AF8();
}
