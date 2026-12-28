#include "common.h"
#include "m2c_macros.h"

s32 func_001C57B8(s32);
s32 func_001C5808(s32);
void func_001DA978(s32);
s32 func_002711F0(void);

s32 func_002C0738(void *obj) {
    /* Matching device: keep the lookup result in a0, and let the last
     * failure test clear v0 in a normal branch delay slot. */
    register s32 value __asm__("$4");

    if (!M2C_FIELD(obj, s32 *, 0xDF4)) goto out;
    if (!M2C_FIELD(obj, s32 *, 0xDF8)) goto out;
    if (func_002711F0()) goto out;
    if (func_001C5808(M2C_FIELD(obj, s32 *, 0xDF8))) goto out;
    __asm__ volatile("" ::: "$2");
    value = func_001C57B8(M2C_FIELD(obj, s32 *, 0xDF8));
    if (!value) return value;
    func_001DA978(value);
    return 1;
out:
    return 0;
}
