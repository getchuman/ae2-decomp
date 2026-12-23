#include "common.h"
#include "m2c_macros.h"

s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
extern M2C_UNK D_0046D880[];

void func_0022D008(void) {
    void *base_D_0046D880 = D_0046D880;
    if (M2C_FIELD(base_D_0046D880, u16 *, 0x38) != 1) {
        return;
    }
    func_0026FCD8(M2C_FIELD(base_D_0046D880, s32 *, 0), M2C_FIELD(base_D_0046D880, s128 *, 0x10));
    func_0026FD40(M2C_FIELD(base_D_0046D880, s32 *, 0), M2C_FIELD(base_D_0046D880, s128 *, 0x20));
}
