#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00223458(s32);
void func_0025D308(void);
extern u8 D_005D1420[];

void *func_0025D1C0(s128 point, f32 radius) {
    VecUnion dist;
    s32 i;
    void *item;
    void *base = D_005D1420;

    func_0025D308();
    func_00223458(2);
    for (i = 0; i < M2C_FIELD(base, s32 *, 8); i++) {
        item = base + 0x10 + i * 0x50;
        dist.v = vec_distance(M2C_FIELD(item, s128 *, 0x10), point);
        if (dist.f[0] < M2C_FIELD(item, f32 *, 0x20) + radius) {
            return item;
        }
    }
    return NULL;
}
