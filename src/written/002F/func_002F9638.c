#include "common.h"
#include "m2c_macros.h"

extern u8 D_003E066C[];
extern u8 D_003EECD0[];
extern u8 D_003EECDC[];

void func_002F9638(void) {
    s32 none;
    s32 i;
    s32 offset;
    u8 *first = D_003E066C;
    u8 *second = D_003EECDC;

    none = -1;
    offset = 0x610;
    for (i = 4; i >= 0; i--) {
        M2C_FIELD(offset + (s32)first, s32 *, 0) = none;
        M2C_FIELD(offset + (s32)second, s32 *, 0) = none;
        offset += 4;
    }
    for (i = 399; i >= 0; i--) {
        D_003EECD0[0xF8 + i] = 0;
    }
}
