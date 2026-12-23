#include "common.h"

void func_001A3BC0(s32, s32);
void func_001BA918(void);
extern s32 D_0053479C;
extern s32 D_00536468;
extern s32 D_0053646C;
extern s32 D_00536470;

void func_001BB080(void) {
    func_001BA918();
    func_001A3BC0(D_00536468, D_0053479C);
    func_001A3BC0(D_0053646C, D_0053479C);
    func_001A3BC0(D_00536470, D_0053479C);
    D_00536468 = 0;
    D_0053646C = 0;
    D_00536470 = 0;
}
