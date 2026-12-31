#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s128 object_position(s32);
s32 func_001DB958(s128);
s128 func_001DBA18(s32);
void func_002EB708(s32, s128, s128);
void stage_object_create(s32, s32, s32);
void func_00338640(s32, s32, s32);
void func_003387A0(s32, s32, s32);
void func_003387D8(s32, s32, s32);
s128 func_00338810(s32, s32, s32);
void func_00338978(s32, s32, s32, s32);
void func_00338C00(s32, s32, s32);
void func_00338C90(s32, s32, s32);
void func_00338D78(s32, s32);
s32 func_00338E88(s32, s32, s32);

typedef struct {
    s32 effect;
    f32 unk4; /* not an s32: the order of the two stores in the loop below depends on it */
} Slot;

typedef struct {
    u8 unk0[0x4D0];
    Slot slots[10];
} Object;

s128 effmot_create(s32 arg0, s32 arg1, s128 arg2) {
    s128 temp_a0_2;
    s32 temp_v0;
    s32 i;
    M2C_FIELD(arg1, s128 *, 0x520) = object_position(arg0);
    stage_object_create(arg0, arg1, 0);
    M2C_FIELD(arg1, s32 *, 0x2B8) = low_word(script_arg(13));
    M2C_FIELD(arg1, s32 *, 0x2BC) = low_word(script_arg(14));
    func_00338E88(arg1 + 0x3C0, 2, 2);
    func_00338E88(arg1 + 0x3E0, 4, 2);
    func_00338E88(arg1 + 0x400, 6, 2);
    func_00338E88(arg1 + 0x420, 8, 2);
    func_00338E88(arg1 + 0x440, 0xA, 2);
    M2C_FIELD(arg1, s128 *, 0x460) = script_arg(0);
    M2C_FIELD(arg1, s128 *, 0x470) = script_arg(1);
    M2C_FIELD(arg1, s32 *, 0x2A4) = low_word(script_arg(12));
    M2C_FIELD(arg1, s32 *, 0x2A8) = 0;
    for (i = 0; i < 10; i++) {
        ((Object *) arg1)->slots[i].effect = 0;
        ((Object *) arg1)->slots[i].unk4 = 0;
    }
    func_00338640(arg0, arg1, 0xF);
    func_00338810(arg0, arg1, 0x10);
    func_003387A0(arg0, arg1, 0x12);
    func_003387D8(arg0, arg1, 0x13);
    func_00338978(arg0, arg1, 0x10, 0x11);
    M2C_FIELD(arg1, f32 *, 0x560) = low_float(script_arg(20)) * 10.0f;
    func_00338D78(arg0, arg1);
    temp_a0_2 = script_arg(21);
    if (vec_is_nonzero(temp_a0_2) != 0) {
        temp_v0 = func_001DB958(temp_a0_2);
        M2C_FIELD(arg1, s32 *, 0xC0) = temp_v0;
        M2C_FIELD(arg1, s128 *, 0x540) = func_001DBA18(temp_v0);
        func_002EB708(arg1, M2C_FIELD(arg1, s128 *, 0x520), vec_set(1.0f, 1.0f, 1.0f, 1.0f));
    }
    M2C_FIELD(arg1, s32 *, 0x4A0) = 0;
    func_00338C00(arg0, arg1, 0x16);
    func_00338C90(arg0, arg1, 0x17);
    M2C_FIELD(arg1, s128 *, 0x570) = vec_set(low_float(script_arg(24)) * 10.0f,
                                              low_float(script_arg(25)) * 10.0f,
                                              low_float(script_arg(26)) * 10.0f, 1.0f);
    return 0;
}
