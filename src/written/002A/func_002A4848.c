#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00192E70(s32);
s32 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002816E0(s32, void *, void *, s32, s128);
s32 func_002817A0(s32, s32);
void func_0029BDD8(void *, s32, s32, s32, f32);
s32 func_002AC610(void *, s32, f32, f32);
s32 func_002AE690(void *, s32);

extern s32 D_004D54C0[4];
TABLE_IN_THIS_FILE(D_004D54C0, 16);
extern s128 D_0051F1F0[], D_0051F200[];
extern f32 D_00536674;
extern u8 D_005DFAC0[], D_005DFAD0[];

/* The names are guesses. */
typedef struct {
    u8 unk0[0x376];
    s8 rising;
    u8 unk377[0x1AD];
    f32 unk524;
    u8 unk528[0x37C];
    f32 height;
    u8 unk8A8[0x48];
    s32 unk8F0;
    u8 unk8F4[0x7D4];
    s32 timer;
} Self;

void func_002A4848(Self *self) {
    if (self->timer > 0) {
        self->unk8F0 = 0;
        if (self->timer == 0x5A) {
            func_002817A0(func_002816E0(func_002812C0(D_0051F1F0[0], 0, 0, 0.16f), D_005DFAC0, D_005DFAD0, 0, 0), 0x20);
            func_001B79C0(9);
            func_001B79C0(0x10);
        } else if (self->timer == 0x46) {
            func_001B79C0(0x12);
            if (random_unit() < 0.5f) {
                func_001B79C0(0x42);
            } else {
                func_001B79C0(0x43);
            }
        } else if (self->timer == 0x2E) {
            func_002817A0(func_002816E0(func_002812C0(D_0051F200[0], 0, 0, 0.3f), D_005DFAC0, D_005DFAD0, 0, 0), 0x20);
            func_001B79C0(8);
        } else if (self->timer == 0x14) {
            self->rising = 1;
            D_00536674 = self->height;
            func_0029BDD8(self, 9, 1, 0, 0.6f);
            func_001B79C0(0x39);
        } else if (self->timer == 1) {
            if (M2C_MEMBER(&D_003B20A0, s32 *, 0x78) != 1) {
                func_001B79C0(D_004D54C0[random_below(4)]);
            }
        }
        if (self->rising) {
            self->unk524 += 0.6f;
        }
        if (--self->timer != 0) {
            return;
        }
        self->height = D_00536674;
        func_002AE690(self, 0);
        func_002AC610(self, 1, 0.0f, -0.8f);
        self->unk524 += 8.0f;
        func_00192E70(0);
    }
}
