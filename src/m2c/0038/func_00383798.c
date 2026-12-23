#include "common.h"
#include "m2c_macros.h"

void func_0038D630(s32, s64);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_0038D630_inline(s32 a0, s32 a1) { func_0038D630(a0, a1); }

void func_00383798(s32 arg0) {
    void *temp_a1;
    s32 value1;
    void *value2;
    void *var_s0;

    var_s0 = 0x20;
    var_s0 += arg0;
    while (1) {
        temp_a1 = (M2C_FIELD(var_s0, void **, 0));
        if (temp_a1 == NULL) {
            break;
        } else {
            value2 = M2C_FIELD(temp_a1, s16 *, 0x26);
            if (0 != value2) {
                M2C_FIELD(temp_a1, s16 *, 0x26) = 0;
                var_s0 = temp_a1;
                var_s0 += 0x28;
            } else {
                M2C_FIELD(var_s0, void **, 0) = (void *) M2C_FIELD(temp_a1, void **, 0x28);
                func_0038D630_inline(arg0, temp_a1);
            }
            continue;
        }
    }
}
