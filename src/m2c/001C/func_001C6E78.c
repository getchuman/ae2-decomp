#include "common.h"
#include "m2c_macros.h"

s32 func_00189748(void);
extern M2C_UNK D_0054DB00[];

void func_001C6E78(void) {
    void *base_D_0054DB00 = D_0054DB00;
    if (M2C_FIELD(base_D_0054DB00, s32 *, 0x24) >= 3) {
        func_00189748();
        M2C_FIELD(base_D_0054DB00, s32 *, 0x24) = 2;
    }
    M2C_FIELD(base_D_0054DB00, s32 *, 0x28) = 0;
}
