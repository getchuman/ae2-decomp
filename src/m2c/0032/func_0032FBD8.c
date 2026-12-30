#include "common.h"
#include "m2c_macros.h"

void func_001BCDA0(void);
extern s8 D_003B216C[];
extern void *D_00535EC0;

void func_0032FBD8(s32 unused) {
    if (M2C_FIELD(D_00535EC0, s32 *, 0x108) != 0) {
        D_003B216C[0] = 1;
        func_001BCDA0();
    }
}
