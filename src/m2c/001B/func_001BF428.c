#include "common.h"

void func_00192C18(s128, s32);
void func_0021D938(s32, s32, s32);
void func_00350938(void);
void func_00350950(void);
void func_00350968(s32);
extern s128 D_00501000[];
extern s32 D_0053479C;

void func_001BF428(void) {
    func_00350938();
    func_00350968(0x10000000);
    func_00192C18(D_00501000[0], D_0053479C);
    func_00350950();
    func_0021D938(1, 0, 1);
}
