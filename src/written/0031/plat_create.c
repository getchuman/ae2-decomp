#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

int object_find(s128);
int func_001C5530(int, int, s128);
int func_001DB958(s128);
s128 func_001DBA18(int);
void func_003129A8(int, s128, s128);
void stage_object_create(int, int, int);
void func_00338A78(int, int, int);
void func_003386A0(int, int, int);
void func_0033BE60(int, int);
void func_00338C00(int, int, int);
void func_00338C90(int, int, int);
void func_00338CF0(int, int, int, int, int);
void func_003382C8(int, int);
int object_flags(int);
void object_set_flags(int, int);
void *func_001DA978(int);

#define INT(offset) M2C_FIELD(obj, int *, offset)
#define FLOAT(offset) M2C_FIELD(obj, f32 *, offset)
#define VEC(offset) M2C_FIELD(obj, s128 *, offset)

s128 plat_create(int id, int obj, s128 arg2) {
    s128 key;
    s128 objectKey;

    stage_object_create(id, obj, 0x3FF);
    INT(0x2C0) = low_word(script_arg(0x17));
    func_00338A78(id, obj, 0xA);
    func_003386A0(id, obj, 0x1A);
    FLOAT(0x3C0) = low_float(script_arg(0xB));
    FLOAT(0x3C4) = low_float(script_arg(0xC));
    FLOAT(0x3D0) = low_float(script_arg(0xD));
    FLOAT(0x3CC) = low_float(script_arg(0xE));
    FLOAT(0x3D4) = low_float(script_arg(0xF));
    key = script_arg(0x13);
    if (vec_is_nonzero(key)) {
        INT(0x250) = object_find(key);
        if (INT(0x2C0) & 0x40000000)
            INT(0x258) = func_001C5530(3, id, key);
        else if (INT(0x2C0) & 0x2000000)
            INT(0x258) = func_001C5530(0, id, key);
        else
            INT(0x258) = func_001C5530(2, id, key);
    }
    key = script_arg(0x18);
    if (vec_is_nonzero(key))
        INT(0x254) = object_find(key);
    FLOAT(0x3E8) = FLOAT(0x3EC) = 1.0f;
    objectKey = script_arg(0x10);
    if (vec_is_nonzero(objectKey)) {
        INT(0xC0) = func_001DB958(objectKey);
        VEC(0x420) = func_001DBA18(INT(0xC0));
        if (!(INT(0x2B8) & 0x80))
            func_003129A8(obj, VEC(0), VEC(0x10));
    }
    FLOAT(0x3DC) = 0.0f;
    FLOAT(0x3C8) = 0.0f;
    FLOAT(0x3D8) = 0.0f;
    VEC(0x290) = script_arg(0x11);
    FLOAT(0x3E4) = FLOAT(0x3E0) = low_float(script_arg(0x12));
    INT(0x2E4) = 0;
    VEC(0x400) = vec_axis_y();
    if (FLOAT(0x3C0) != 0.0f || FLOAT(0x3C4) != 0.0f)
        INT(0x2D8) = 1;
    else
        INT(0x2D8) = 0;
    func_0033BE60(id, obj);
    func_00338C00(id, obj, 0x14);
    func_00338C90(id, obj, 0x15);
    func_00338CF0(id, obj, 0x1B, 0x1C, 0x1D);
    FLOAT(0x3F0) = low_float(script_arg(0x16)) * 10.0f;
    VEC(0x280) = script_arg(0x19);
    func_003382C8(id, obj);
    if (INT(0x2C0) & 0x2000000) {
        object_set_flags(id, object_flags(id) | 2);
        M2C_FIELD(func_001DA978(id), f32 *, 0x48) = 10.0f;
    }
    return 0;
}
