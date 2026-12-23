#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_002152E0();
M2C_UNK func_00215438(s32);
M2C_UNK func_002158A8(s32);
M2C_UNK func_00215960();
M2C_UNK func_00215CF8(u32);
M2C_UNK func_002160B0();
M2C_UNK func_00216380(s32);

void func_002163F0(void *arg0) {
    s32 temp_a0;
    s32 var_s1;
    void *var_a0;
    void *var_s0;
    temp_a0 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    switch (temp_a0) {
    case -4294339692:
        func_002158A8(arg0);
        break;
    case -4294339693:
        func_00215960(arg0);
        break;
    case -4294339691:
        func_00215CF8(arg0);
        break;
    case -4294339690:
        func_00216380(arg0);
        break;
    case -4294339689:
        func_002160B0(arg0);
        break;
    }
    var_a0 = var_s0;
    for (var_s1 = 0; var_s1 < 5; var_s1++) {
        var_a0 = ((s32) (arg0) + 0x70 + var_s1 * 0x60);
        func_002152E0(var_a0);
    }
    func_00215438(arg0);
}
