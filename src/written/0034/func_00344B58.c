#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00344B10(s32, s128, s32);

extern s32 D_003B20E4[];
extern s32 D_00535EF4;
extern M2C_UNK D_005E12A0[];

s32 func_00344B58(s128 arg0) {
    s32 slot = -1;
    s32 matches = 0;
    s32 i = 0;
    s32 empty = -1;
    s8 *entry = (void *)D_005E12A0;

    do {
        if (M2C_FIELD(entry, s32 *, 0x10) == 0) {
            if (slot == empty) {
                slot = i;
            }
        } else {
            s128 same = pceqw(M2C_FIELD(entry, s128 *, 0), arg0);
            s64 diff = ppach_0b(same);
            /* Keep the inverted lane comparison ahead of the conditional increment. */
            __asm__("nor %0,$0,%0" : "+r"(diff));
            if (diff == 0) {
                matches++;
            }
        }
        i++;
        entry += 0x90;
    } while (i < 0xBE);
    if (slot == -1) {
        D_00535EF4 = D_003B20E4[0];
        return -1;
    }
    func_00344B10((s32)((u8 *)D_005E12A0 + slot * 0x90), arg0, matches);
    return slot;
}
