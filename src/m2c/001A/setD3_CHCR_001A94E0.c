#include "common.h"

typedef volatile s32 vs32;
void DIntr(void);
void EIntr(void);

void setD3_CHCR_001A94E0(s32 arg0) {
    DIntr();
    *(vs32 *) 0x1000F590 = *(vs32 *) 0x1000F520 | 0x10000;
    *(vs32 *) 0x1000B000 = arg0;
    *(vs32 *) 0x1000F590 = *(vs32 *) 0x1000F520 & ~0x10000;
    EIntr();
}
