#include "common.h"

extern s32 D_00534F48;
u32 func_001C8C80(s32);
void func_0039CDA0(s32);

s32 func_001C8D40(s32 id) {
    u32 address;

    if (D_00534F48 == id) {
        return 0;
    }
    address = func_001C8C80(id);
    D_00534F48 = id;
    *(volatile u32 *)0x10008020 = 0;
    *(volatile u32 *)0x10008030 = address & 0x0FFFFFFF;
    *(volatile u32 *)0x1000E010 = 1;
    func_0039CDA0(0);
    *(volatile u32 *)0x10008000 = 0x145;
    while (*(volatile u32 *)0x10008000 & 0x100) {
    }
    return 1;
}
