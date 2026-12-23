#include "common.h"

void func_001284E8(s32);
void func_00129DC0(s32);
void func_001A3BC0(s32, s32);
void func_001DF818(void);
void func_001E26A0(void);
extern s32 D_0053479C;
extern s32 D_005365B0;
extern s32 D_005365B4;
extern s32 D_005365B8;
extern s32 D_005365C0;

void func_001FE510(void) {
    func_001DF818();
    func_001E26A0();
    func_001A3BC0(D_005365C0, D_0053479C);
    func_001A3BC0(D_005365B8, D_0053479C);
    func_001284E8(D_005365B0);
    func_00129DC0(D_005365B4);
}
