#include "vu0.h"

extern s128 func_001383B8(void *);
extern s128 func_0017CAC8(s128, f32);
extern u32 func_001383A0(void *);
extern s128 func_0017E868(s128, s128, u64);
extern void func_00138408(void *, s128);
extern void func_00139740(void *, s128);
extern f32 D_0052D404, D_0052D408;

s32 func_00179310(void **s, s128 pivot, f32 angle) {
    s32 blocked = 0;
    void *actor = *s;
    s128 pos = func_001383B8(actor);
    s128 offset = vec_sub(pos, pivot);
    s128 target = vec_add(pivot, func_0017CAC8(offset, angle * D_0052D404 * D_0052D408));
    s128 result = func_0017E868(pos, target, func_001383A0(actor));
    if (!vec_equal(result, target)) {
        blocked = 1;
    }
    func_00138408(actor, result);
    func_00139740(actor, pivot);
    return blocked;
}
