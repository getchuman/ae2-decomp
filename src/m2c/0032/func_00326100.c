#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s16);
s8 func_001C9F70(void);
extern M2C_UNK D_003E01C0[];
extern u32 D_004DB010[];
extern void *D_00535A80;
extern void *D_00535C38;

void func_00326100(void) {
    void *base_D_003E01C0;
    s32 value3;
    s32 value2;
    s128 value1;
    s32 temp_a0;

    temp_a0 = M2C_FIELD(D_00535A80, s32 *, 0xC0);
    if (temp_a0 == 0xC) {
        goto block_7;
    }
    if (temp_a0 == 5) {
        goto block_7;
    }
    if (9 == temp_a0) {
        goto block_7;
    }
    if (0xA == temp_a0) {
        goto block_7;
    } else {
        base_D_003E01C0 = D_003E01C0;
        value3 = M2C_FIELD(base_D_003E01C0, s32 *, 4);
        value2 = value3;
    }
    if (9 & value2) {
        goto block_6;
    }
    if (!(M2C_FIELD(base_D_003E01C0, s32 *, 0x94) & 9)) {
        goto block_8;
    }
block_6:
    func_001B79C0(2);
    D_004DB010[0] = 8;
    func_001C9F70();
    M2C_FIELD(D_00535C38, s32 *, 0x37D4) = 1;
block_7:
block_8:
    return;
}
