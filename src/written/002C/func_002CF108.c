#include "common.h"
#include "m2c_macros.h"

s32 func_001B7A88(s32, s128, f32);
void func_00272058(f32, f32, f32, s32);
s32 func_002812C0(s128, s128, s128, f32);

extern M2C_UNK D_005200A0[];
extern M2C_UNK D_005200B0[];
extern f32 D_005320A8;
extern f32 D_005320AC;
extern f32 D_005320B0;
extern f32 D_005320B4;
extern M2C_UNK D_005E0930[];

void func_002CF108(s32 arg0, s32 arg1) {
    f32 gain;
    s128 position;
    s32 i;

    position = M2C_FIELD(((void *)D_005E0930 + ((arg1 & 1) * 0x10)), s128 *, 0);
    func_00272058(D_005320A8, D_005320AC, D_005320B0, 0x15);
    func_002812C0(M2C_FIELD((void *)D_005200A0, s128 *, 0), position, 0, 1.0f);
    for (i = 0; i < 8; i++) {
        func_002812C0(M2C_FIELD((void *)D_005200B0, s128 *, 0), position, 0, 2.0f);
    }
    gain = D_005320B4;
    func_001B7A88(0x72, position, gain);
    func_001B7A88(0x281, position, gain);
}
