#include "common.h"
#include "m2c_macros.h"

s32 func_00138F50(s32 arg0) {
    register s32 count __asm__("$3") = M2C_FIELD(arg0, s32 *, 0x54);
    /* The original comparison retains an XOR with zero. */
    register s32 small __asm__("$4") = count < 21;
    register s32 result __asm__("$2") = 2;
    register s32 medium __asm__("$3") = count < 61;
    __asm__("xori %0,%0,0" : "+r"(small));
    return small ? result : medium;
}
