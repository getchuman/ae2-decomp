#include "common.h"
#include "m2c_macros.h"

typedef struct { s32 type; u8 reserved[0x2c]; } Entry;
extern Entry D_004D7260[];

s32 func_00302828(s32 arg0) {
    switch (D_004D7260[M2C_FIELD(arg0, s32 *, 0x3F0)].type) {
    case 0:
        return 4;
    case 1:
    case 3:
    case 4:
        return 6;
    default:
        return 10;
    }
}
