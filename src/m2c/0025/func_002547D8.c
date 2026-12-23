#include "common.h"

s32 func_001B7340(void);
s32 func_001B8390(s32, s32, s32);
s32 func_001B83F8(s32);
void func_001B86E8(s32, s32, s32);
void func_00254770(s32);
void func_002547B8(void);

void func_002547D8(s32 arg0) {
    func_002547B8();
    func_001B8390(1, 0x32, 1);
    func_001B83F8(1);
    func_001B86E8(1, func_001B7340(), 0xA);
    func_00254770(arg0);
}
