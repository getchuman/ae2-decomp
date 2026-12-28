#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 func_001383B8(s32);
s128 func_00138468(s32);
void func_00139580(s32, f32);
f32 func_0017C5F8(s128, s128);
void func_0017C798(s32, s128, s32);
s128 func_0017FFB8(s128, s128, s32);
extern s32 D_005343D8[];

s32 func_00143098(s32 self) {
    s32 actor = M2C_FIELD(self, s32 *, 0);
    s32 found = 0;
    s128 from = func_001383B8(actor);
    s128 ahead = vec_scale(func_00138468(actor), 40.0f);
    s128 to = vec_add(func_001383B8(actor), ahead);
    s128 normal;

    from = vec_add(from, vec_with_y(0, 1.0f));
    to = vec_add(to, vec_with_y(0, 1.0f));
    normal = func_0017FFB8(from, to, 2);
    if (vec_is_nonzero(normal)) {
        f32 side;

        func_0017C798((s32)D_005343D8, normal, 0);
        side = func_0017C5F8(func_00138468(actor), normal);
        if (side >= 0.0f) {
            func_00139580(actor, -12.0f);
        } else if (side < 0.0f) {
            func_00139580(actor, 12.0f);
        }
        found = 1;
    }
    return found;
}
