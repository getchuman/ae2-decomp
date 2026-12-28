#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

s32 func_00249F10(Handle *);
void func_0026A5B0(Handle *, s128, s32);
s128 func_0026A608(Handle *, s32);

void func_0026C6E0(void *arg0) {
    VecUnion work;
    f32 alpha;
    s128 current;
    s128 delta;
    Handle *slot;
    s32 i;

    alpha = float_clamp(M2C_FIELD(arg0, f32 *, 0x2E8) * 0.0078125f, 0.0f, 2.0f);
    if (M2C_FIELD(arg0, u16 *, 0x2E2) == 1) {
        slot = arg0 + 0x20;
        i = 31;
        do {
            if (func_00249F10(slot) != 0) {
                current = func_0026A608(slot, 1);
                work.v = current;
                delta = vec_sub(vec_set(1.0f, 1.0f, 1.0f, alpha), current);
                delta = vec_scale(delta, 0.06999999284744263f);
                current = vec_add(work.v, delta);
                work.v = current;
                func_0026A5B0(slot, current, 1);
            }
            i--;
            slot++;
        } while (i >= 0);
    }
}
