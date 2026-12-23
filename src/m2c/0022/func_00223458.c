#include "common.h"
#include "m2c_macros.h"

typedef struct { u8 p0[0x10]; s64 f10; } T00556080;
extern T00556080 D_00556080;

void func_00223458(s32 arg0) {
    D_00556080.f10 = (s64) M2C_FIELD(((void *)&D_00556080 + (arg0 * 8)), s64 *, 0x18);
}
