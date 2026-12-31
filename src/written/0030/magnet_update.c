#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001D3118(void *, s128, void *, int, u64);
int func_001DA978(int);
void stage_object_update(int, void *, int, int);
void arr_set_matrix(int, void *);
extern u8 D_00503330[];

#define M ((void *)0x70003210)
#define MATRIX ((u8 *)obj + 0x130)
#define POS M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v
#define HEIGHT M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).f[1]
#define FIELD(type, offset) M2C_MEMBER(obj, type *, offset)

s128 magnet_update(int id, void *obj, s128 unused) {
    int kind, flags;
    int disabled = FIELD(int, 0x2C4) & 2;
    if (disabled) {
        stage_object_update(id, obj, 0, 0);
        return 0;
    }
    flags = FIELD(int, 0xC0) ? 16 : disabled;
    kind = 0x114;
    if (!(FIELD(int, 0x2B8) & 0x08000000))
        kind = 0x131;
    if (FIELD(int, 0x2BC) & 0x0B800000)
        flags |= 0x20;
    stage_object_update(id, obj, kind, flags);
    if (FIELD(float, 0x4C4) != 0.0f) {
        FIELD(s128, 0x510) = mat_apply(MATRIX, FIELD(s128, 0x530));
        mat_identity(M);
        POS = FIELD(s128, 0x160);
        arr_set_matrix(FIELD(int, 0x4D8), M);
        mat_copy(M, MATRIX);
        mat_scale(M, M, vec_set(17.999999f, 87.999993f, 17.999999f, 0.0f));
        POS = FIELD(s128, 0x160);
        HEIGHT += 52.999997f;
        func_001D3118(D_00503330, 0, M, 4, (u32)func_001DA978(id));
    }
    return 0;
}
