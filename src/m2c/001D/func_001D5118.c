#include "common.h"
#include "m2c_macros.h"

void func_0019F300(s32, s128, s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_0019F300_inline(s32 a0, s128 a1, s128 a2) { func_0019F300(a0, a1, a2); }
s32 func_0019F340(void);
void func_0019F408(void);
extern M2C_UNK D_00504AF0[];
extern M2C_UNK D_00504B00[];

s32 func_001D5118(s32 arg0) {
    s32 var_s0;
    void *base_D_00504AF0 = D_00504AF0;
    void *base_D_00504B00 = D_00504B00;

    var_s0 = 0;
    func_0019F300_inline(arg0, (M2C_FIELD(base_D_00504AF0, s128 *, 0)), M2C_FIELD(base_D_00504B00, s128 *, 0));
    while (1) {
        if (func_0019F340() != 0) {
            func_0019F408();
            return var_s0;
        }
        var_s0 += 1;
        continue;
        break;
    }
    func_0019F408();
    return var_s0;
}
