#include "common.h"
#include "m2c_macros.h"

s32 func_0029BBC8(s32, s32);
void func_0029BC90(s32, s32, s32, f32);
s32 func_001B79C0(s32);
void func_001B7AF0(s32);
extern f32 D_005317F0;
extern s32 D_004D4220[];

s32 func_002BBE58(s32 on, s32 value) {
    s32 self = (s32)D_004D4220;

    if (on) {
        if (M2C_FIELD(self, s32 *, 0x364) != 0x21) {
            return 1;
        }
        M2C_FIELD(self, s32 *, 0x7D4) = value;
        func_0029BC90(self, 0xAE, 2, D_005317F0);
        func_0029BBC8(self, 0x23);
        if (M2C_FIELD(self, s32 *, 0x108C) < 0) {
            M2C_FIELD(self, s32 *, 0x108C) = func_001B79C0(0x8B1);
        }
    } else {
        M2C_FIELD(self, s32 *, 0x7D4) = 0;
        func_001B7AF0(M2C_FIELD(self, s32 *, 0x108C));
        M2C_FIELD(self, s32 *, 0x108C) = -1;
    }
    return 0;
}
