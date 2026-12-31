#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 object_direction(s32);
void object_set_direction(s32, s128);
void func_001DA8D0(s32, s32);
void func_00339478(s32, s128, s128, s128, s32, s32);

void func_00338D78(s32 arg0, s32 arg1) {
    s128 forward;

    mat_identity((void *)(arg1 + 0x1B0));
    if ((M2C_FIELD(arg1, f32 *, 0xB8) != 0.0f) || (M2C_FIELD(arg1, s32 *, 0xBC) != 0)) {
        M2C_FIELD(arg1, s32 *, 0x2D8) = 1;
    } else {
        M2C_FIELD(arg1, s32 *, 0x2D8) = 0;
    }
    M2C_FIELD(arg1, s128 *, 0x230) = vec_unit_w();
    M2C_FIELD(arg1, s128 *, 0x20) = (s128) M2C_FIELD(arg1, s128 *, 0);
    M2C_FIELD(arg1, s128 *, 0x40) = (s128) M2C_FIELD(arg1, s128 *, 0x10);
    forward = vec_normalize(object_direction(arg0));
    M2C_FIELD(arg1, s128 *, 0x60) = pcpyld(prot3w(ppacw(1.0f, forward)), forward);
    func_00339478(arg0, M2C_FIELD(arg1, s128 *, 0), M2C_FIELD(arg1, s128 *, 0x80), M2C_FIELD(arg1, s128 *, 0x10), arg1, 0);
    func_001DA8D0(arg0, 0);
    object_set_direction(arg0, M2C_FIELD(arg1, s128 *, 0x60));
}
