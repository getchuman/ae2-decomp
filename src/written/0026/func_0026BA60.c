#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

s32 func_00224510(s32);
Handle func_0024A138(void);
void func_0026A560(void *, s128);
void func_0026A8B0(void *, s128);
Handle func_0026AC68(void *, s32, s32, s32, s32);
Handle func_0026B108(s32);
Handle func_0026B148(void *, s128);
void func_0026B3B8(void *, s128);
void func_0026B508(void *);
void func_0026B630(void *, f32);

extern M2C_UNK D_0051D5C0[];
extern M2C_UNK D_0051D5D0[];
extern M2C_UNK D_0051D5E0[];
extern M2C_UNK D_0051D5F0[];
extern M2C_UNK D_0051D600[];
extern M2C_UNK D_0051D610[];
extern M2C_UNK D_0051D620[];
extern M2C_UNK D_0051D630[];

Handle func_0026BA60(s32 kind) {
    typedef struct { s64 lo, hi; } Pair64;
    union { Pair64 p; s128 v; } color;
    Handle handle;

    s128 rect;

    color.p = M2C_FIELD((void *)D_0051D5C0, Pair64 *, 0);
    handle = func_0024A138();
    if (kind == 1) {
        handle = func_0026AC68(D_0051D5D0, 40, 0, 40, 48);
    } else if (kind == 2) {
        handle = func_0026AC68(D_0051D5E0, 40, 0, 40, 48);
    } else if (kind == 3) {
        handle = func_0026AC68(D_0051D5F0, 40, 0, 40, 48);
    } else if (kind == 0) {
        handle = func_0026AC68(D_0051D600, 40, 0, 40, 48);
    } else if (kind == 4) {
        rect = vec_words(288, 0, 310, 31);
        handle = func_0026B148(D_0051D610, rect);
    } else if (kind == 7) {
        rect = vec_words(40, 0, 58, 30);
        handle = func_0026B148(D_0051D620, rect);
    } else if (kind == 8) {
        rect = vec_words(58, 0, 82, 32);
        handle = func_0026B148(D_0051D620, rect);
    } else if (kind == 5) {
        handle = func_0026B108(func_00224510(40));
    } else if (kind == 6) {
        handle = func_0026AC68(D_0051D630, 0, 0, 256, 96);
    }
    func_0026A560(&handle, color.v);

    {
        /* Matching device: keep the zero pair across both calls and reuse a1 for the low pair. */
        register f32 half __asm__("$2");
        register f32 zero __asm__("$3");
        register s128 high __asm__("$16");
        register s128 low __asm__("$5");
        half = 0.5f;
        zero = 0.0f;
        high = ppacw(zero, zero);
        low = ppacw(half, half);
        func_0026B3B8(&handle, ppacwn(high, low));
        func_0026B508(&handle);
        low = ppacw(0.017f, 0.017f);
        func_0026A8B0(&handle, ppacwn(high, low));
    }
    func_0026B630(&handle, 10.0f);
    return handle;
}
