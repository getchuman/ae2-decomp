#include "common.h"
#include "m2c_macros.h"

void func_00138150(s32);
s32 func_001383A0(s32);
void func_0013A198(s32, f32);
void func_0013A740(s32, s32);
void func_0013C090(s32);
void func_0013CC90(s32);
void func_0013CE90(s32);
void func_0013D1D0(s32);
void func_0013D2E0(s32);

void boss_common_step(s32 arg0) {
    s32 temp_v0;

    func_00138150(arg0 + 0x220);
    func_0013CC90(arg0);
    func_0013A198(arg0 + 0x2E0, M2C_FIELD(arg0, f32 *, 0x58));
    func_0013A740(arg0 + 0x3F0, func_001383A0(arg0));
    func_0013C090(arg0);
    func_0013CE90(arg0);
    func_0013D2E0(arg0);
    func_0013D1D0(arg0);
    if (M2C_FIELD(arg0, s32 *, 0xA0) >= 0) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0xA4) - 1;
        M2C_FIELD(arg0, s32 *, 0xA4) = temp_v0;
        if (temp_v0 < 0) {
            M2C_FIELD(arg0, s32 *, 0xA4) = 0;
            M2C_FIELD(arg0, s32 *, 0xA0) = -1;
        }
    }
}
