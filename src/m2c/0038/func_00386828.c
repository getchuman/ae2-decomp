#include "common.h"
#include "m2c_macros.h"

void func_00384318(s32);
s32 func_00385050(s32);
s32 func_00385D90(s32);
s32 func_0038C150(s32, s32, s32);

void func_00386828(s32 arg0) {
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 0x14);
    func_00384318(arg0);
    if (func_00385D90(M2C_FIELD(arg0, s32 *, 4)) == 0) {
        func_00385050(arg0);
    }
    func_0038C150((s32) temp_s1, 1, (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s16 *, 0x1E));
    M2C_FIELD(temp_s1, u16 *, 0x1C) = (u16) M2C_FIELD(temp_s1, u16 *, 0x1E);
}
