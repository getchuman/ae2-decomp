#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 setting_value(s128);
void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);

extern M2C_UNK D_00504BF0[];
extern M2C_UNK D_00504C00[];
extern M2C_UNK D_00504C10[];

static inline s128 setting_value_inline(s128 a0) {
    return setting_value(a0);
}

s32 func_001D53C8(s32 arg0, s32 arg1) {
    s128 value;
    s32 count;

    count = 0;
    settings_select(arg0, M2C_FIELD((void *)D_00504BF0, s128 *, 0), M2C_FIELD((void *)D_00504C00, s128 *, 0));
    while (settings_next() == 0) {
        s64 mask;

        value = M2C_FIELD(arg1, s128 *, 0);
        mask = ppach_0b(pceqw(value, setting_value_inline(M2C_FIELD((void *)D_00504C10, s128 *, 0))));
        /* Matching device: keep the packed comparison inversion before the conditional increment. */
        __asm__("nor %0,$0,%1" : "=r"(mask) : "r"(mask));
        if (mask == 0) {
            count++;
        }
    }
    settings_deselect();
    return count;
}
