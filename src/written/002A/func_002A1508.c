#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_002C3AC8(s32);

typedef void (*Receive)(s32, s32, s128);

s32 func_002A1508(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x364) != 0xE || M2C_FIELD(arg0, s32 *, 0x7D0) == 0) {
        return 1;
    }
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x7D0), Receive *, 0x38)(M2C_FIELD(arg0, s32 *, 0x7D0), 0x11, (s128) 0);
    M2C_FIELD(arg0, s32 *, 0x7D0) = 0;
    func_002C3AC8(0);
    M2C_FIELD(arg0, s8 *, 0x9E0) = 0;
    return 0;
}
