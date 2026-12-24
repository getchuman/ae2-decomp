#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0013AA58(s32, s128, f32, f32, s32);
void func_0013AD90(f32, f32, s32, s128);

void func_0013CEE8(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        M2C_FIELD(arg1, f32 *, 0x20) *= M2C_FIELD(arg1, f32 *, 0x2C);
        M2C_FIELD(arg1, f32 *, 0x24) *= M2C_FIELD(arg1, f32 *, 0x2C);
        if (M2C_FIELD(arg1, f32 *, 0x28) <= M2C_FIELD(arg1, f32 *, 0x20)) {
            M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x28);
            M2C_FIELD(arg1, s32 *, 0) = 0;
        }
        func_0013AA58(arg0, M2C_FIELD(arg1, s128 *, 0x10), M2C_FIELD(arg1, f32 *, 0x20), M2C_FIELD(arg1, f32 *, 0x24), M2C_FIELD(arg1, s32 *, 0x30));
        func_0013AD90(M2C_FIELD(arg1, f32 *, 0x20), M2C_FIELD(arg1, f32 *, 0x24), arg0, vec_add(M2C_FIELD(arg1, s128 *, 0x10), pcpyld_0b(pextlw_a0(-5.0f))));
    }
}
