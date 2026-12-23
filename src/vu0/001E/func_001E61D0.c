#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

void func_00207B88(s32, s32, f32);
s32 func_002087A8(s32);
void func_00208E90(s32, s32);
void func_00281EC8(s32, s32);
s128 func_00359BD0(s32);

void func_001E61D0(s32 arg0, s32 arg1) {
    s128 temp_v0_2;
    void *temp_v0;

    func_00208E90(M2C_FIELD(arg1, s32 *, 0x40), 0);
    func_00281EC8(M2C_FIELD(arg1, s32 *, 0x50), func_002087A8(M2C_FIELD(arg1, s32 *, 0x44)));
    temp_v0 = arg1 + 0x60;
    if (M2C_FIELD(temp_v0, u16 *, 0) == 3) {
        temp_v0_2 = func_00359BD0((s32) temp_v0);
        func_00207B88(M2C_FIELD(arg1, s32 *, 0x40), low_word(temp_v0_2), 1.0f - ((f32) low_word(prot3w(temp_v0_2)) * 0.00390625f));
        return;
    }
    func_00207B88(M2C_FIELD(arg1, s32 *, 0x40), 0, 0.0f);
}
