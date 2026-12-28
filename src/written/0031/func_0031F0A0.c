#include "common.h"
#include "m2c_macros.h"

void func_0031F158(void);
extern void *D_00535C38;

int func_0031F0A0(void) {
    if (M2C_FIELD(D_00535C38, int *, 0x18) >= 32)
        goto out;
    if (M2C_FIELD(D_00535C38, int *, 0x14) > 0)
        goto out;
    func_0031F158();
    return M2C_FIELD(D_00535C38, int *, 0x18);
out:
    return 0;
}
