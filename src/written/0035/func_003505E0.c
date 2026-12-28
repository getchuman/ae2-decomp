#include "common.h"
#include "m2c_macros.h"

extern s32 D_00535F40;
extern s32 D_00535F44;
extern s32 D_00535F48;
extern s32 D_00535F4C;
extern M2C_UNK D_005FF210[];

void func_003505E0(void) {
    /* Matching device: retain the separate base and indexed addresses with
     * fixed registers and empty asm through the field accesses. */
    register s32 index __asm__("$4") = D_00535F4C;
    register s32 base __asm__("$3") = (s32)D_005FF210;
    register s32 off __asm__("$2");
    register s32 entry __asm__("$6");
    register s32 first __asm__("$4");
    register s32 x __asm__("$5");
    register s32 y __asm__("$2");
    register s32 z __asm__("$4");

    index--;
    D_00535F4C = index;
    off = index * 12;
    __asm__("" : "+r"(base) : "r"(index));
    entry = base + off;
    __asm__("" : "+r"(entry), "+r"(base));
    first = off + base;
    base = entry;
    __asm__("" : "+r"(base));
    x = M2C_FIELD(first, s32 *, 0);
    y = M2C_FIELD(base, s32 *, 4);
    z = M2C_FIELD(entry, s32 *, 8);
    D_00535F40 = x;
    D_00535F44 = y;
    D_00535F48 = z;
}
