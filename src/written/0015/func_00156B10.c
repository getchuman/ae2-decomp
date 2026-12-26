#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_001383B8(s32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
s128 func_0017CAC8(s128, f32);
s32 func_002812C0(s128, s128, s128, f32);

extern s128 D_004F0D80[];

void func_00156B10(s32 arg0) {
    s128 origin;
    s128 target;
    s32 actor;
    s128 dir;
    actor = M2C_FIELD(arg0, s32 *, 0);
    target = vec_add(func_0017C778(), vec_with_y((s128) 0, 10.0f));
    origin = func_001383B8(actor);
    dir = func_0017CAC8(func_0017C3B0(origin, func_0017C778()), 1.5707961f);
    func_002812C0(D_004F0D80[0], target, dir, 1.0f);
}
