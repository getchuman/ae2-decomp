#include "common.h"
#include "m2c_macros.h"
#include "version.h"

extern u8 D_003E0668[];
extern u8 D_003E066C[];
extern u8 D_003EECD8[];
extern u8 D_003EECD0[];
extern u8 D_003EECDC[];

void func_002F9638(void) {
    s32 none;
    s32 i;
    s32 offset;
    u8 *first = BY_VERSION(D_003E066C, D_003E0668);
    u8 *second = BY_VERSION(D_003EECDC, D_003EECD8);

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
