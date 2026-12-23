#include "common.h"
#include "m2c_macros.h"

u8 func_00359478(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 func_00359478_inline(s32 a0, s32 a1) { return func_00359478(a0, a1); }
extern M2C_UNK D_004DFCA0[];

f32 func_00359570(s32 arg0, s32 arg1) {
    void *base_D_004DFCA0;
    f32 value6;
    f32 value5;
    f32 value3;
    f32 value2;
    f32 value1;
    f32 temp_f0;
    f32 var_f2;
    s32 var_v1;
    void *var_v0;

    func_00359478_inline(arg0, arg1);
    if (arg1 != 0) {
        M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
        base_D_004DFCA0 = D_004DFCA0;
        var_v0 = *(s32 *)((arg1 * 4) + base_D_004DFCA0);
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xC);
        value3 = M2C_FIELD(var_v0, f32 *, 0);
        var_f2 = value3;
        M2C_FIELD(arg0, s16 *, 0) = 3;
        M2C_FIELD(arg0, s16 *, 2) = (s16) arg1;
        if (var_f2 >= temp_f0) {
            var_v0 += 8;
            while (1) {
                value6 = M2C_FIELD(var_v0, f32 *, 0);
                value5 = value6;
                value1 = value5;
                var_f2 = value1;
                if (!(temp_f0 <= var_f2)) {
                    break;
                } else {
                    var_v0 += 8;
                    continue;
                }
            }
        }
        value2 = M2C_FIELD(var_v0, f32 *, -8);
        var_v1 = 1;
        M2C_FIELD(arg0, s32 *, 4) = value2;
        if (var_f2 != -2.0f) {
            var_v1 = 0;
        }
        M2C_FIELD(arg0, s32 *, 8) = var_v1;
    }
}
