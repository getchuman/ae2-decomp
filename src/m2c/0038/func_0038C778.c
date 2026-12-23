#include "common.h"
#include "m2c_macros.h"

s32 func_0038C778(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_v1) {
    case 5:
        return (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0xE);
    case 6:
        return (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0), s16 *, 0xE);
    default:
        return 0;
    }
}
