#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"



extern s32 D_00535F40;
extern s32 D_00535F44;
extern s32 D_00535F48;
extern s32 D_00535F4C;
extern M2C_UNK D_005FF210[];


void func_00350598(void) {
    /* Matching device: retain the separate base and indexed addresses with
     * fixed registers and empty asm through the field accesses. */
    register s32 index __asm__("$5") = D_00535F4C;
    register s32 base __asm__("$3") = (s32)D_005FF210;
    register s32 x __asm__("$9") = D_00535F40;
    register s32 y __asm__("$8") = D_00535F44;
    register s32 z __asm__("$7") = D_00535F48;
    register s32 off __asm__("$2") = index * 12;
    register s32 entry __asm__("$6");
    register s32 first __asm__("$4");
    index++;
    __asm__("" : "+r"(base) : "r"(index));
    entry = base + off;
    __asm__("" : "+r"(entry), "+r"(base));
    first = off + base;

    base = entry;
    __asm__("" : "+r"(base));
    M2C_FIELD(first, s32 *, 0) = x;
    M2C_FIELD(base, s32 *, 4) = y;
    M2C_FIELD(entry, s32 *, 8) = z;
    D_00535F4C = index;
}
