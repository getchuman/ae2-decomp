#include "common.h"
#include "m2c_macros.h"

void func_0033AEC8(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033C3B8(s32, s32);

s32 func_0033BB68(s32 arg0, s32 arg1) {
    /* Matching device: pin the mask test and result to v0. Empty barriers keep
       the zero result in the first delay slot and the final clear separate. */
    s32 temp_v0;

    if ((M2C_FIELD(arg1, s32 *, 0x2C4) & 0x80) && (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x20000000)) {
        func_0033C3B8(arg0, arg1);
    }
    func_0033AEC8(arg0, arg1);
    if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x4000) && (M2C_FIELD(arg1, s32 *, 0x2C4) & 2)) return 1;
    if (!M2C_FIELD(arg1, s32 *, 0xBC)) return 1;
    temp_v0 = func_0033BA90(arg0, arg1);
    if (temp_v0 & 0xB) return 1;
    {
        register s64 bit __asm__("$2") = temp_v0 & 4;
        if (!bit) return 0;
        __asm__ volatile("" ::: "$2");
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x2B4) & 1)) return 1;
    {
        register s32 result __asm__("$2") = 1;
        if (M2C_FIELD(arg1, s32 *, 0x2B8) & 6) {
            result = 0;
            __asm__("" : "+r"(result));
        }
        return result;
    }
}
