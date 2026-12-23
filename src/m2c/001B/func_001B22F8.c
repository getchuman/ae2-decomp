#include "common.h"

void func_001B0258(s32);
void func_001B0800(s32);
void func_001B0B68(s32);
void func_001B0E30(s32);
void func_001B1200(s32);
void func_001B1698(s32);
void func_001B1A28(s32);
void func_001B2000(s32);
void func_001B2048(s32);

void func_001B22F8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = *(s32 *)arg0;
    switch (temp_v0) {
    case 1:
        func_001B1A28(arg0);
        return;
    case 2:
        func_001B1200(arg0);
        return;
    case 3:
        func_001B0B68(arg0);
        return;
    case 4:
        func_001B0800(arg0);
        return;
    case 5:
        func_001B0E30(arg0);
        return;
    case 6:
        func_001B1698(arg0);
        return;
    case 7:
        func_001B0258(arg0);
        return;
    case 8:
        func_001B2000(arg0);
        return;
    case 9:
        func_001B2048(arg0);
        return;
    default:
        return;
    }
}
