#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
s128 direction_from_angles(s128);
s32 path_find(s128);
s32 move_path_new(s32, s32);
s128 func_00200518(s32);
s128 func_002005E8(s32);
s32 func_002007E8(s32);
s32 func_00200A40(s32);

s128 func_00338810(s32 arg0, s32 arg1, s32 arg2) {
    VecUnion length;
    f32 temp_a0;
    s128 temp_v0_2;
    s128 temp_v0_3;
    s128 direction;
    s128 key;
    s32 temp_v0;
    s32 mode;
    s32 resource;
    s32 object;

    object = arg1;
    key = script_arg(arg2);
    if (vec_is_nonzero(key) != 0) {
        mode = 1;
        if (M2C_FIELD(object, s32 *, 0x2B8) & 0x10000000) mode = 2;
        resource = path_find(key);
        temp_v0 = move_path_new(resource, mode);
        M2C_FIELD(object, s32 *, 0xBC) = temp_v0;
        M2C_FIELD(object, s128 *, 0) = func_00200518(temp_v0);
        temp_v0_2 = func_002005E8(M2C_FIELD(object, s32 *, 0xBC));
        temp_a0 = low_float(prot3w(temp_v0_2));
        M2C_FIELD(object, s128 *, 0x10) = temp_v0_2;
        M2C_FIELD(object, f32 *, 0x70) = temp_a0;
        M2C_FIELD(object, f32 *, 0xD4) = (f32) func_00200A40(func_002007E8(resource));
        temp_v0_3 = direction_from_angles(func_002005E8(M2C_FIELD(object, s32 *, 0xBC)));
        direction = prot3w(ppacw(1.0f, temp_v0_3));
        __asm__("pcpyld %0,%0,%1" : "+r"(direction) : "r"(temp_v0_3));
        M2C_FIELD(object, s128 *, 0x80) = direction;
        length.v = vec_length(direction);
        if (length.f[0] == 0.0f) {
            M2C_FIELD(object, s128 *, 0x80) = vec_axis_z();
        }
    }
    return key;
}
