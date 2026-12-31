#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 sound_play(s32);
s64 random_int_positive(void);
f32 random_fraction(void);
void func_00229648(s128);
void func_00229690(s128, s128);
extern f32 D_0053529C;

void func_00214138(s32 self) {
    if (M2C_FIELD(self, u16 *, 0x210) == 0) {
        return;
    }
    if (random_fraction() < D_0053529C) {
        func_00229648(M2C_FIELD(self, s128 *, 0xC0));
    }
    if (random_fraction() < 0.1f * D_0053529C) {
        if (random_int_positive() & 1) {
            sound_play(0x31E2);
        } else {
            sound_play(0x31E3);
        }
    }
    switch (M2C_FIELD(self, s32 *, 4)) {
    case 0x2733:
        func_00229690(M2C_FIELD(self, s128 *, 0x1C0), M2C_FIELD(self, s128 *, 0x1B0));
        break;
    default:
        func_00229690(M2C_FIELD(self, s128 *, 0xC0), M2C_FIELD(self, s128 *, 0xB0));
        break;
    }
}
