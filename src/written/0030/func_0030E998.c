#include "common.h"
#include "m2c_macros.h"

int func_0030E998(int arg0, void *obj) {
    if ((M2C_FIELD(obj, u64 *, 0x2B8) & 0x600000000ULL) == 0x600000000ULL)
        return 3;
    if (M2C_FIELD(obj, u32 *, 0x2BC) & 4)
        return 2;
    if (M2C_FIELD(obj, u32 *, 0x2BC) & 2)
        return 1;
    return 0;
}
