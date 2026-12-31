#include "common.h"

void SignalSema(s32);
extern s32 D_004E44D0[];
extern s32 D_004E44D4[];
extern s32 D_004E53A4[];

void __malloc_unlock(void) {
    s32 temp_v0;

    temp_v0 = D_004E44D4[0] - 1;
    D_004E44D4[0] = temp_v0;
    if (temp_v0 == 0) {
        D_004E44D0[0] = -1;
        SignalSema(D_004E53A4[0]);
    }
}
