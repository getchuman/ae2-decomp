#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_basis.h"

void func_001C9108(void *, f32);
void func_001C9178(void *, f32);
void func_001C91E8(void *, f32);

void func_001C95C0(void *dest, s128 angles, s128 pos, s128 scale) {
    VecUnion m[4];
    s128 rot[4];
    VecUnion r;

    r.v = angles;
    /* The fourth row is overwritten with pos after the rotations.
     * Only the three basis vectors contribute to the result here. */
    mat_scale_basis(m, scale);
    {
        /* Matching device: prepare the first angle before the destination address. */
        register f32 x __asm__("$f12") = r.f[0];
        func_001C9108(rot, x);
    }
    mat_mul(m, rot, m);
    func_001C9178(rot, r.f[1]);
    mat_mul(m, rot, m);
    func_001C91E8(rot, r.f[2]);
    mat_mul(m, rot, m);
    m[3].v = pos;
    m[3].f[3] = 1.0f;
    mat_copy(dest, m);
}
