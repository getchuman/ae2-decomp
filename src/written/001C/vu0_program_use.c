#include "common.h"

extern s32 D_00534F48;
u32 vu0_program_find(s32);
void FlushCache(s32);

s32 vu0_program_use(s32 id) {
    u32 address;

    if (D_00534F48 == id) {
        return 0;
    }
    address = vu0_program_find(id);
    D_00534F48 = id;
    *(volatile u32 *)0x10008020 = 0;
    *(volatile u32 *)0x10008030 = address & 0x0FFFFFFF;
    *(volatile u32 *)0x1000E010 = 1;
    FlushCache(0);
    *(volatile u32 *)0x10008000 = 0x145;
    while (*(volatile u32 *)0x10008000 & 0x100) {
    }
    return 1;
}
