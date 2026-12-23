#include "common.h"

void func_001A3BC0(s32, s32);
void func_00386EB0(s32);
extern s32 D_00536448;

void func_001B65E8(s32 arg0) {
    func_00386EB0(*(s32 *)arg0);
    func_001A3BC0(arg0, D_00536448);
}
