#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003DFA10[];

void func_001AC130(s32 arg0) {
    void *base_D_003DFA10 = D_003DFA10;

    M2C_FIELD(((0x50 * arg0) + base_D_003DFA10), s32 *, 0x40) = 1;
    M2C_FIELD(((0x50 * arg0) + base_D_003DFA10), u16 *, 0x28) = 1;
    return;
}
