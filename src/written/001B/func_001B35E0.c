#include "common.h"

extern s32 D_003B20A0[];
extern s32 D_003E0660[];
extern s32 D_0053EE00[];
extern s128 D_004FB250;
f32 func_001B35B0(s32);
s32 func_001B3580(s32);
void pack_prefetch(s128);

void func_001B35E0(void) {
    D_0053EE00[0] = 0;
    D_0053EE00[1] = D_003B20A0[0x78 / 4];
    D_0053EE00[0x28 / 4] = 0;
    if (D_003E0660[0x20 / 4] < D_003B20A0[0x78 / 4]) {
        D_003E0660[0x20 / 4] = D_003B20A0[0x78 / 4];
    }
    D_003E0660[0x28 / 4] = D_003B20A0[0x78 / 4];
    if (D_003B20A0[0x78 / 4] < 29) {
        func_001B35B0(D_003B20A0[0x78 / 4] + 1);
    }
    if (D_003B20A0[0x78 / 4] < 30) {
        func_001B3580(D_003B20A0[0x78 / 4]);
    }
    D_0053EE00[0x60 / 4] = 0;
    pack_prefetch(D_004FB250);
}
