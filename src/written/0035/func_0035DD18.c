#include "common.h"
#include "m2c_macros.h"


extern M2C_UNK D_00601470[];

s32 func_0035DD18(s32 index) {
    /* Matching device: retain the separate base and indexed addresses with
     * fixed registers and empty asm through the field accesses. */
    register s32 offset __asm__("$2") = index * 0xF0;
    register s32 base __asm__("$3") = (s32)D_00601470;
    register s32 entry __asm__("$4");
    register s32 kind __asm__("$6") = 2;
    __asm__("" : "+r"(base) : "r"(kind));
    entry = offset + base;
    __asm__("" : "+r"(entry));
    if (M2C_FIELD(entry, s32 *, 0x18) == kind) {
        register s32 data __asm__("$3") = entry;
        __asm__("" : "+r"(data));
        return M2C_FIELD(data, s32 *, 0x40);
    }
    return 0;
}
