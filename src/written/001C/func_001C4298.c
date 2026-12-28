#include "common.h"
#include "m2c_macros.h"

void func_001C3E38(s32, f32, f32);
void func_001C4018(s32, f32, f32, f32);

void func_001C4298(s32 arg0, f32 time) {
    if (time < 90.0f && M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_001C4018(arg0, time, time, time * 0x1.6c16c00000000p-8f + 0.5f);
    } else if (time < 9510.0f) {
        func_001C3E38(arg0, time, time);
    } else if (time < 10710.0f) {
        f32 t = 1.0f - (time - 9510.0f) * 0.00083333335f;
        t = 1.0f - (t * t) * (t * t);
        func_001C3E38(arg0, time, t * 1200.0f * 0.25f + 9510.0f);
    } else {
        /* Matching device: keep the scale in f14 and the wrapped time live until the call. */
        f32 wrapped = time - 10800.0f;
        register f32 factor __asm__("$f14") = (wrapped + 90.0f) * 0x1.6c16c00000000p-8f;
        __asm__("" : "+f"(factor) : "f"(wrapped));
        func_001C4018(arg0, wrapped, wrapped, factor);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
