#include "common.h"
#include "m2c_macros.h"

s128 setting_value(s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 setting_value_inline(s128 a0) { return setting_value(a0); }
void settings_select(s32, s128, s128);
static inline void settings_select_inline(s32 a0, s128 a1, s128 a2) { settings_select(a0, a1, a2); }
void *settings_next(void);
void settings_deselect(void);
s32 table_find(s32, s128);
static inline s32 table_find_inline(s32 a0, s128 a1) { return table_find(a0, a1); }
s32 func_001DA368(s32, s32, s128, s128);
extern M2C_UNK D_0050FE60[];
extern s32 D_00534FB8;
extern s32 D_00534FC0;

void func_001DA580(void) {
    s128 value1;
    void *base_D_0050FE60;
    s32 temp_v0;

    settings_select_inline(D_00534FC0, 0, 0);
    while (1) {
        if (settings_next() != 0) {
            break;
        } else {
            base_D_0050FE60 = D_0050FE60;
            value1 = M2C_FIELD(base_D_0050FE60, s128 *, 0);
            temp_v0 = table_find_inline(D_00534FB8, setting_value_inline(value1));
            if (!((temp_v0 != 0) && (1 & M2C_FIELD(temp_v0, s32 *, 0x40)))) {
                continue;
            } else {
                func_001DA368(temp_v0, 1, 0, 0);
                continue;
            }
        }
    }
    settings_deselect();
}
