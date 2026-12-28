#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "point.h"

void func_0020D3A8(void);
void func_00222458(s32, Point *);
void func_00222B70(s32, f32, f32, f32);
extern u8 D_003EE4F0[];

void func_0020D3F8(void) {
    u8 *view = D_003EE4F0;
    VecUnion at, way;
    Point dir, turn;

    func_0020D3A8();
    at.v = mat_apply(view + 0xD0, M2C_FIELD(view, s128 *, 0x80));
    at.v = vec_add(at.v, M2C_FIELD(view, s128 *, 0x40));
    func_00222B70(M2C_FIELD(view, s32 *, 0x70), at.f[0], at.f[1], at.f[2]);
    way.v = vec_sub(M2C_FIELD(view, s128 *, 0x50), M2C_FIELD(view, s128 *, 0x40));
    way.v = vec_negate(way.v);
    {
        Point p = *(Point *) &way;

        point_set(&dir, p.f[0], p.f[1], p.f[2], p.f[3]);
    }
    point_angles(&turn, point_vec(&dir));
    func_00222458(M2C_FIELD(view, s32 *, 0x70), &turn);
}
