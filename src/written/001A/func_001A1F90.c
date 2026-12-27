#include "common.h"

extern s32 D_003B20A0[];
extern s32 D_003B2180[];
s32 func_0039CA10(void);
void func_001A3118(void);
s32 func_001A2050(s32);
s32 func_0039C800(s32, s32 (*)(s32), s32);
s32 func_0039D668(s32);

void func_001A1F90(void) {
    D_003B20A0[3] = func_0039CA10();
    func_001A3118();
    D_003B2180[3] = func_0039C800(3, func_001A2050, 0);
    D_003B2180[2] = func_0039C800(2, func_001A2050, 0);
    D_003B20A0[0] = 0;
    func_0039D668(3);
    func_0039D668(2);
    *(volatile u32 *)0x10000810 = 0x83;
    *(volatile u32 *)0x10000800 = 0;
}
