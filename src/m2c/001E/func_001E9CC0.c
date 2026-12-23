#include "common.h"
#include "m2c_macros.h"

void func_001E7B18(s32);
s32 func_002087A8(s32);
void func_00208E90(s32, s32);
void func_00281EC8(s32, s32);

void func_001E9CC0(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0x204);
    if (!(temp_v0 & 0x200)) {
        return;
    }
    if (!(temp_v0 & 0x80)) {
        func_001E7B18(arg1);
    }
    if (M2C_FIELD(arg1, s32 *, 0x130) >= 0) {
        func_00281EC8(M2C_FIELD(arg1, s32 *, 0x130), func_002087A8(M2C_FIELD(arg1, s32 *, 0x9C)));
    }
    func_00208E90(M2C_FIELD(arg1, s32 *, 0x88), 1);
}
