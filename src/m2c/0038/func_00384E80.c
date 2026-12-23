#include "common.h"
#include "m2c_macros.h"

s32 func_00383EA0(s32, s32, s32);
void func_00384830(s32, s32);
s32 func_0038B2F8(s32);
void func_0038C130(s32, s32);
void func_0038D5F0(s32, s32, s32);

void func_00384E80(s32 arg0) {
    s32 temp_a2;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s3;
    void *temp_a3;
    void *var_s0;
    void *var_s2;

    var_s3 = arg0;
    var_s2 = M2C_FIELD(var_s3, void **, 0x14);
    var_s1 = M2C_FIELD(var_s3, s32 *, 0x18);
    var_s0 = M2C_FIELD(var_s2, void **, 0);
    func_0038C130((s32) var_s2, 0);
    func_0038B2F8((s32) var_s2);
    M2C_FIELD(var_s0, s32 *, 0x18) = func_00383EA0(var_s1, M2C_FIELD(var_s0, s32 *, 0x18), M2C_FIELD(var_s2, s32 *, 0x10) * 4);
    M2C_FIELD(var_s0, s32 *, 8) = func_00383EA0(var_s1, M2C_FIELD(var_s0, s32 *, 8), M2C_FIELD(var_s0, s32 *, 0xC) * 4);
    M2C_FIELD(var_s0, s32 *, 0) = func_00383EA0(var_s1, M2C_FIELD(var_s0, s32 *, 0), M2C_FIELD(var_s0, s32 *, 4) * 4);
    M2C_FIELD(var_s0, s32 *, 0x10) = func_00383EA0(var_s1, M2C_FIELD(var_s0, s32 *, 0x10), M2C_FIELD(var_s0, s32 *, 0x14) * 4);
    func_00384830(var_s3, (s32) M2C_FIELD(var_s2, s16 *, 0x1E));
    M2C_FIELD(var_s0, s32 *, 0x38) = func_00383EA0(var_s1, M2C_FIELD(var_s0, s32 *, 0x38), M2C_FIELD(var_s0, s32 *, 0x34) * 0xC);
    temp_v0 = func_00383EA0(var_s1, M2C_FIELD(var_s0, s32 *, 0x2C), (M2C_FIELD(var_s0, s32 *, 0x30) * 4) + 4);
    temp_a3 = var_s0 + 0x30;
    temp_a2 = M2C_FIELD(temp_a3, s32 *, 0);
    M2C_FIELD(var_s0, s32 *, 0x2C) = temp_v0;
    M2C_FIELD(((temp_a2 * 4) + temp_v0), s32 *, 0) = 0x7FFFFFFD;
    M2C_FIELD(temp_a3, s32 *, 0) = (s32) (temp_a2 + 1);
    func_0038D5F0(var_s1, (s32) var_s0, M2C_FIELD(var_s2, s32 *, 0x10));
    M2C_FIELD(var_s3, void **, 0x14) = (void *) M2C_FIELD(var_s2, void **, 4);
}
