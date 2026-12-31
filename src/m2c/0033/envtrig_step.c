#include "common.h"
#include "m2c_macros.h"

void func_001DBA00(s32, s128);
void func_001DBA10(s32, s128);
void stage_object_step(s32, s32, s32);
void func_0033B3C8(s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033BC40(s32, s32);

s128 envtrig_step(s32 arg0, s32 arg1, s128 arg2) {
    stage_object_step(arg0, arg1, 0);
    func_0033B558(arg0, arg1);
    func_0033B3C8(arg0, arg1);
    func_0033BC40(arg0, arg1);
    if (!(!(func_0033BA90(arg0, arg1) & 0x1E))) {
        return 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0xBC) != 0) {
        func_001DBA00(M2C_FIELD(arg1, s32 *, 0xC0), M2C_FIELD(arg1, s128 *, 0));
        func_001DBA10(M2C_FIELD(arg1, s32 *, 0xC0), M2C_FIELD(arg1, s128 *, 0x10));
    }
    return 0;
}
