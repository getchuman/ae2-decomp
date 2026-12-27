#include "common.h"
#include "m2c_macros.h"

void func_00314948(void *);
void func_00314E98(void *);
void func_00314EA0(void *);
extern void *D_00535C38;

s128 func_00313BB8(void *arg0, s32 arg1) {
    s128 result = 0;
    void *data = M2C_FIELD(arg0, void **, 0x30);

    if (!M2C_FIELD(D_00535C38, s32 *, 0x54)) return 0;
    if (M2C_FIELD(data, s32 *, 0xD0) == M2C_FIELD(D_00535C38, s32 *, 0x50)) {
        switch (arg1) {
        default: return 0;
        case 4:
            func_00314948(data);
            return 0;
        case 5:
            func_00314E98(data);
            return 0;
        case 7:
            func_00314EA0(data);
            return 0;
        }
    }
    return result;
}
