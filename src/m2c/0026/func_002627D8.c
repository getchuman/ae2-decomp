#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_00221EA0(void);
void func_00221EF8(void);
void func_0025E950(s32, s32);
void func_00263500(void);

void func_002627D8(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v1 == 0x64) {
        goto block_5;
    }
    if (temp_v1 != 0x67) {
        goto block_3;
    }
    goto block_10;
block_3:
    return;
block_5:
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0xA) {
        goto block_7;
    }
    return;
block_7:
    func_00221EA0();
    func_0025E950(arg0, 0x67);
    return;
block_10:
    if (M2C_FIELD(arg0, s32 *, 0xC) == FRAMES(0x3C)) {
        goto block_12;
    }
    return;
block_12:
    func_00221EF8();
    func_00263500();
    return;
}
