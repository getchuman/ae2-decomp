#include "common.h"
#include "m2c_macros.h"

void FlushCache(s32);
void InitTLB(void);

void tlb_init_switch_off(void) {
    M2C_FIELD(InitTLB, s32 *, 0) = 0x03E00008;
    M2C_FIELD(InitTLB, s32 *, 4) = 0;
    FlushCache(0);
    FlushCache(2);
}
