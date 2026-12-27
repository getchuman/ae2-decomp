#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

static inline u8 *element_50(void *base, s32 i) { return (u8 *) base + i * 0x50; }

extern s32 D_00536720;

s128 func_003433E8(s32 arg0, s32 arg1) {
    /* Keep the base in a2 while computing the entry stride. */
    register s32 record __asm__("$6") = D_00536720;
    s32 data;
    record += arg0 * 0x40;
    data = M2C_FIELD(record, s32 *, 0x14);
    return M2C_FIELD(element_50((void *)data, arg1), s128 *, 0x10);
}
