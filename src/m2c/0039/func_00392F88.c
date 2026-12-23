#include "common.h"
#include "m2c_macros.h"

s32 func_0039CA10();
M2C_UNK func_0039CB60();
extern s32 D_004E44D0[];
extern s32 D_004E44D4[];
extern s32 D_004E53A4[];

void func_00392F88(void) {
    s32 temp_v0;

    temp_v0 = func_0039CA10();
    if (D_004E44D0[0] == temp_v0) {
        D_004E44D4[0] += 1;
        return;
    }
    func_0039CB60(D_004E53A4[0]);
    D_004E44D0[0] = temp_v0;
    D_004E44D4[0] += 1;
}
