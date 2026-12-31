#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void window_clear(s32);
s32 gadget_is_available(s32);
void stage_object_create(s32, s32, s32);
void func_00338640(s32, s32, s32);
void func_00338730(s32, s32, s32);
void func_00338768(s32, s32, s32);

extern s32 D_004DE4D0[];

/* The names are guesses. */
typedef struct {
    s32 on;
    u8 unk4[0x1C];
} Slot;

#define SLOTS ((Slot *) (arg1 + 0x528))
#define VALUES ((s128 *) (arg1 + 0x430))

s128 t_tutosel_create(s32 arg0, s32 arg1, s128 arg2) {
    s128 value;
    s32 i;

    stage_object_create(arg0, arg1, 0);
    func_00338640(arg0, arg1, 0);
    func_00338730(arg0, arg1, 1);
    func_00338768(arg0, arg1, 2);
    M2C_FIELD(arg1, s128 *, 0x3D0) = script_arg(3);
    M2C_FIELD(arg1, f32 *, 0x4F8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x500) = 0.0f;
    M2C_FIELD(arg1, s32 *, 0x4FC) = 0;
    for (i = 0; i < 12; i++) {
        value = script_arg(i + 4);
        if (vec_is_zero(value)) {
            SLOTS[i].on = 0;
        } else if (gadget_is_available(D_004DE4D0[i]) != 1) {
            SLOTS[i].on = 0;
        } else {
            SLOTS[i].on = 1;
            VALUES[i] = value;
        }
    }
    M2C_FIELD(arg1, s32 *, 0x4F4) = -1;
    for (i = 0; i < 5; i++) {
        window_clear(arg1 + 0x3E0 + i * 0x10);
    }
    return 0;
}
