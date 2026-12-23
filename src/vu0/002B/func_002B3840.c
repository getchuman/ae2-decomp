#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_001C6A58(s128, s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001C6A58_inline(s128 a0, s32 a1, f32 a2) { func_001C6A58(a0, a1, a2); }
s32 func_002B3668(s32);
static inline s32 func_002B3668_inline(s32 a0) { return func_002B3668(a0); }

void func_002B3840(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 value1;
    f32 temp_f20;
    f32 var_f0;
    s32 temp_s2;

    temp_s2 = func_002B3668_inline(arg0);
    value1 = M2C_FIELD(arg0, s32 *, 0x97C);
    if (value1 == 0) {
        var_f0 = 1.3999999f;
        temp_f20 = M2C_FIELD(arg0, f32 *, 0x8A4) + var_f0;
    } else {
        temp_f20 = M2C_FIELD(arg0, f32 *, 0x8A4) + 20.0f;
    }
    if ((fparg0 > random_unit()) && (M2C_FIELD(arg0, f32 *, 0x6C4) < temp_f20)) {
        func_001C6A58_inline(M2C_FIELD(arg0, s128 *, 0x6C0), temp_s2, 1.0f);
    }
    if (!(random_unit() < fparg1)) {
        return;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x6B4) < temp_f20)) {
        return;
    }
    func_001C6A58_inline(M2C_FIELD(arg0, s128 *, 0x6B0), temp_s2, 1.0f);
}
