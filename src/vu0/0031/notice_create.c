#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "game.h"

void stage_object_create(s32, s32, s32);

s128 notice_create(s32 arg0, s32 arg1, s128 unused) {
    ScriptStack *script;
    s32 flags;

    stage_object_create(arg0, arg1, 0);
    script = D_003B2140[0];
    M2C_FIELD(arg1, s128 *, 0x3C0) = script_arg_of(script, 0);
    M2C_FIELD(arg1, s128 *, 0x3D0) = vec_set(low_float(script_arg_of(script, 1)) * 10.0f, low_float(script_arg_of(script, 2)) * 10.0f, low_float(script_arg_of(script, 3)) * 10.0f, 1.0f);
    M2C_FIELD(arg1, f32 *, 0x3E8) = low_float(script_arg_of(script, 4)) * 10.0f;
    M2C_FIELD(arg1, s32 *, 0x3F4) = low_word(script_arg_of(script, 5));
    flags = low_word(script_arg_of(script, 6));
    if (flags & 0x1) {
        M2C_FIELD(arg1, s32 *, 0x404) = 0;
    } else if (flags & 0x2) {
        M2C_FIELD(arg1, s32 *, 0x404) = 1;
    } else if (flags & 0x4) {
        M2C_FIELD(arg1, s32 *, 0x404) = 2;
    } else if (flags & 0x8) {
        M2C_FIELD(arg1, s32 *, 0x404) = 3;
    }
    if (flags & 0x100) {
        M2C_FIELD(arg1, s32 *, 0x408) = 0;
    } else if (flags & 0x200) {
        M2C_FIELD(arg1, s32 *, 0x408) = 1;
    } else if (flags & 0x400) {
        M2C_FIELD(arg1, s32 *, 0x408) = 2;
    } else if (flags & 0x800) {
        M2C_FIELD(arg1, s32 *, 0x408) = 3;
    } else if (flags & 0x1000) {
        M2C_FIELD(arg1, s32 *, 0x408) = 4;
    } else if (flags & 0x2000) {
        M2C_FIELD(arg1, s32 *, 0x408) = 5;
    } else if (flags & 0x4000) {
        M2C_FIELD(arg1, s32 *, 0x408) = 6;
    } else if (flags & 0x8000) {
        M2C_FIELD(arg1, s32 *, 0x408) = 7;
    } else if (flags & 0x10000) {
        M2C_FIELD(arg1, s32 *, 0x408) = 8;
    } else if (flags & 0x20000) {
        M2C_FIELD(arg1, s32 *, 0x408) = 9;
    }
    M2C_FIELD(arg1, s32 *, 0x3F8) = 0;
    M2C_FIELD(arg1, s32 *, 0x400) = 0;
    M2C_FIELD(arg1, s32 *, 0x3FC) = 0;
    M2C_FIELD(arg1, s32 *, 0x3EC) = 0;
    M2C_FIELD(arg1, s32 *, 0x3F0) = 0;
    return 0;
}
