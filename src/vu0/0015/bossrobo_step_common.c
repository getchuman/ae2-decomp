#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
s128 boss_place(s32);
void func_00156898(s32, s32);
void func_00156BB0(s32, s32);
void func_00156C98(s32);
void func_0017CA68(s32, s32);
s32 object_work(s32, s32);
s128 boomerang_smell_position(void);
f32 boomerang_smell(void);
static inline s32 is_near(s32 p) {
    return vec_x(vec_distance(boss_place(p), boomerang_smell_position())) < boomerang_smell();
}
void bossrobo_step_common(s32 arg0, s32 arg1) {
    s32 p = M2C_FIELD(arg1, s32 *, 0);
    s32 q = object_work(M2C_FIELD(arg1, s32 *, 0x438), 0);

    if ((u32) (M2C_FIELD(arg1, s32 *, 4) - 1) < 3 && M2C_FIELD(arg1, s32 *, 0x64C) == 0 && is_near(p)) {
        M2C_FIELD(arg1, s32 *, 0x64C) = 1;
        func_0017CA68(arg1 + 4, 5);
        return;
    }
    func_00156898(p, arg1);
    func_00156BB0(p, M2C_FIELD(q, s32 *, 0));
    func_00156C98(arg1);
}
