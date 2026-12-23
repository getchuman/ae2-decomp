#include "common.h"

void func_0019F088(s32);
void func_001A3BC0(s32, s32);
void func_001B2520(s32);
extern s32 D_0053479C;
extern s32 D_00534FB8;
extern s32 D_00534FBC;
extern s32 D_00534FC0;
extern s32 D_00536530;

void func_001DA120(void) {
    if (D_00534FC0 != -1) {
        func_0019F088(D_00534FC0);
        D_00534FC0 = -1;
    }
    func_001B2520(D_00534FBC);
    func_001B2520(D_00534FB8);
    func_001A3BC0(D_00536530, D_0053479C);
}
