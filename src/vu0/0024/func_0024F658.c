#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
void func_00221A20();             /* extern */
void *func_00223810(s32);                       /* extern */
void func_0024B3D0(s128, s128, s32, s128);
extern M2C_UNK D_0051AF50[];
extern M2C_UNK D_0051AF60[];
typedef struct {
    s32 x0;
    s32 x4;
    s128 x10, x20;
    s8 x30, x31;
} Pad24F658;
void func_0024F658(void) {
    Pad24F658 s;

    func_00221A20((s32) &s, 0x40);
    s.x4 = 0;
    s.x0 = 0x18340223;
    s.x10 = vec_set(M2C_FIELD(func_00223810(0), f32 *, 0x90), M2C_FIELD(func_00223810(0), f32 *, 0x94), 0.0f, 0.0f);
    s.x20 = vec_set(M2C_FIELD(func_00223810(0), f32 *, 0xA0), M2C_FIELD(func_00223810(0), f32 *, 0xA4), 0.0f, 0.0f);
    s.x30 = M2C_FIELD(func_00223810(0), s32 *, 0x30) > 0;
    s.x31 = M2C_FIELD(func_00223810(0), s32 *, 0x34) > 0;
    {
        VecUnion v;
        M2C_FIELD(&v, s32 *, 0) = (s32) &s;
        func_0024B3D0(M2C_FIELD((void *)D_0051AF50, s128 *, 0), M2C_FIELD((void *)D_0051AF60, s128 *, 0), 6, v.v);
    }
}
