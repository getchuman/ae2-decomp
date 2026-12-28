#include "common.h"
#include "m2c_macros.h"

void func_00221A20(s32, s32);
s32 func_00249FA0(s32, s32, s32, s32);
s32 WinAllocLocalMem(s32, s32, s32);
s32 WinGetLocalMem(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
s32 WinProcDef(s32, s128, s32, s128);
void func_0026C060(s32, s32);
void func_0026C2D8(s32);
void func_0026C348(s32);
extern M2C_UNK D_004CBA10[];
extern M2C_UNK D_0051D640[];
extern M2C_UNK D_0051D650[];
typedef struct { s64 id; s64 index; } Pair64;

void WinProcTimer(Pair64 arg0, s128 arg1, s32 arg2, s128 arg3) {
    u8 sp[0x10] __attribute__((aligned(8)));
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_v0_3;

    temp_v0 = func_0024B140((s32) &arg0, (s32) (void *)D_004CBA10, arg1, arg2, 3);
    switch (temp_v0) {
    case 2:
        WinAllocLocalMem((s32) (sp + 0x0), (s32) &arg0, 0x310);
        temp_v0_2 = func_00249FA0((s32) (sp + 0x0), (s32) (void *)D_0051D640, 0x1F3, (s32) (void *)D_0051D650);
        func_00221A20(temp_v0_2, 0x310);
        func_0026C060(temp_v0_2, (s32) &arg0);
        break;
    case 0:
        temp_v0_3 = WinGetLocalMem((s32) &arg0);
        M2C_FIELD(temp_v0_3, s32 *, 0x10) = (s32) (M2C_FIELD(temp_v0_3, s32 *, 0x10) + 1);
        func_0026C348((s32) temp_v0_3);
        break;
    case 1:
        func_0026C2D8(WinGetLocalMem((s32) &arg0));
        break;
    }
    WinProcDef((s32) &arg0, arg1, arg2, arg3);
}
