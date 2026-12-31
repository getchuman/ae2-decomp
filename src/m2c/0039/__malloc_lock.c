#include "common.h"
#include "m2c_macros.h"

s32 GetThreadId();
M2C_UNK WaitSema();
extern s32 D_004E44D0[];
extern s32 D_004E44D4[];
extern s32 D_004E53A4[];

void __malloc_lock(void) {
    s32 temp_v0;

    temp_v0 = GetThreadId();
    if (D_004E44D0[0] == temp_v0) {
        D_004E44D4[0] += 1;
        return;
    }
    WaitSema(D_004E53A4[0]);
    D_004E44D0[0] = temp_v0;
    D_004E44D4[0] += 1;
}
