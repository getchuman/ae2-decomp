#include "common.h"
#include "m2c_macros.h"

s32 func_001A31F8(s32, s32);
s32 func_001A33E8(s32);
s32 func_001B2858(void);
void func_001B64A8(s32);
void func_001B64C8(s32, s32);
void func_00383DD0(s32, s32);
extern s32 D_003B2144[];
extern M2C_UNK D_00534898[];
extern s32 D_00536448;
extern s32 D_0053644C;

void func_001B64F0(void) {
    s32 temp_v0;

    temp_v0 = func_001A31F8(0x20000, (s32) (void *)D_00534898);
    D_00536448 = temp_v0;
    D_0053644C = func_001A33E8(temp_v0);
    func_00383DD0((s32) func_001B64A8, (s32) func_001B64C8);
    D_003B2144[0] = func_001B2858();
}
