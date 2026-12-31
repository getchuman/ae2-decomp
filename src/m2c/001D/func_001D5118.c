#include "common.h"
#include "m2c_macros.h"

void settings_select(s32, s128, s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void settings_select_inline(s32 a0, s128 a1, s128 a2) { settings_select(a0, a1, a2); }
s32 settings_next(void);
void settings_deselect(void);
extern M2C_UNK D_00504AF0[];
extern M2C_UNK D_00504B00[];

s32 func_001D5118(s32 arg0) {
    s32 var_s0;
    void *base_D_00504AF0 = D_00504AF0;
    void *base_D_00504B00 = D_00504B00;

    var_s0 = 0;
    settings_select_inline(arg0, (M2C_FIELD(base_D_00504AF0, s128 *, 0)), M2C_FIELD(base_D_00504B00, s128 *, 0));
    while (1) {
        if (settings_next() != 0) {
            settings_deselect();
            return var_s0;
        }
        var_s0 += 1;
        continue;
        break;
    }
    settings_deselect();
    return var_s0;
}
