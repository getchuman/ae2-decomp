#include "common.h"
#include "m2c_macros.h"
#include "globals/D_003B3A80.h"

extern M2C_UNK D_003B3A3C[];

void func_001827B8(void) {
    if ((u32) (D_003B3A80.unk94 - 1) < 2U) {
        (((struct { void (*f)(); u8 z[12]; } *) D_003B3A3C)[D_003B3A80.unk98].f)();
    }
}
