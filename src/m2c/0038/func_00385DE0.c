#include "common.h"
#include "m2c_macros.h"

void func_00384830(s32, s32);
void func_00386C80(s32);
void func_0038B538(s32, s32);

void func_00385DE0(s32 arg0) {
    s16 temp_s1;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x14);
    temp_s1 = M2C_FIELD(temp_s0, s16 *, 0x1E);
    func_00386C80(arg0);
    func_0038B538((s32) temp_s0, M2C_FIELD(temp_s0, s16 *, 0x1E) - temp_s1);
    func_00384830(arg0, M2C_FIELD(temp_s0, s16 *, 0x1E) - temp_s1);
}
