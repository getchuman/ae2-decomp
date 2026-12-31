#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void func_001BCDA0(void);
extern void *D_00535EC0;

void func_0032FBD8(void) {
    if (M2C_FIELD(D_00535EC0, s32 *, 0x108) != 0) {
        D_003B20A0.unkCC = 1;
        func_001BCDA0();
    }
}
