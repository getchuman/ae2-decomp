#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0028EFC0(void);
s128 func_0028F0B0(s128, s128, s128, s32, s128);

s32 func_0028F008(s128 arg0, s128 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 result;
    s32 base = func_0028EFC0();
    void *item = (void *)(base + 0x50);

    result = 1;
    /* Matching device: keep the failure result live before testing the slot. */
    __asm__("" : : "r"(result));
    if (!base) return result;
    M2C_FIELD(item, s8 *, 0xC) = 1;
    M2C_FIELD(item, s8 *, 0xD) = 0;
    func_0028F0B0(arg0, arg1, 0, arg2, vec_words((s32)item, base, arg3, 1));
    M2C_FIELD(item, f32 *, 0x6C) = fparg0;
    return 0;
}
