#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003B20A0[];

void func_001925F8(void) {
    void *base_D_003B20A0;
    base_D_003B20A0 = D_003B20A0;
    M2C_FIELD(base_D_003B20A0, s8 *, 0x12) = 0;
    M2C_FIELD(base_D_003B20A0, s8 *, 0x11) = 1;
    M2C_FIELD(base_D_003B20A0, u8 *, 0x14) = 0;
}
