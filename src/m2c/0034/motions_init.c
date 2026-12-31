#include "common.h"
#include "m2c_macros.h"

s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
extern M2C_UNK D_005265D0[];
extern s32 D_0053479C;
extern s32 D_00535EE8;
extern s32 D_00535EEC;
extern s32 D_00536720;

void motions_init(s32 arg0) {
    s32 *var_v0;
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = heap_alloc(arg0 << 6, (s32) (void *)D_005265D0, D_0053479C);
    D_00535EE8 = arg0;
    D_00536720 = temp_v0;
    if (arg0 > 0) {
        var_v0 = temp_v0 + 0x28;
        var_a0 = arg0;
        do {
            var_a0 -= 1;
            *var_v0 = 0;
            var_v0 = (s32 *)((s8 *)var_v0 + 0x40);
        } while (var_a0 != 0);
    }
    D_00535EEC = table_new();
}
