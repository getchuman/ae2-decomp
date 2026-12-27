#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
/* Matching device: the enum separates the alias set for selected status fields.
 * Pins and volatile stores retain the script lookups and ordering of the final clears. */
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

#include "script_stack.h"

s32 func_001842F0(s128);
void func_00184360(void *);
void func_00184470(void *, s32, void *);
s32 func_00184A28(void *, s128);
void func_00184BD0(void *, s32, void (*)(void *, s32));
s128 func_001850C0(s32);
void func_00185DA8(void *, s32, s32, s128);
s128 func_001DA880(s32);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
void *func_001DA978(s32);
s32 func_001DABD0(s128, s128, s128, s128);
s32 func_001DB958(s128);
void func_00201BD8(s32, void *, void *, void *, void *);
s32 func_00202290(s32, s128);
void func_00363B48(void *);
extern M2C_UNK D_005282B0[];
extern s128 D_00528430;
extern s128 D_00528440;
extern s128 D_00528450;
extern s128 D_00528460;
void func_003627B8(void *, s32);


void func_00363C40(void *arg0, s32 arg1) {
    s128 angle;
    s128 firstName;
    s128 secondName;
    s128 temp_a3_2;
    s128 temp_a3_3;
    s128 direction;
    s128 origin;
    s128 temp_v0_3;
    register s128 zero __asm__("$3");
    s32 temp_a1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    register s32 secondHandle __asm__("$4");
    s32 firstHandle;
    void *state;
    void *temp_v0_5;

    register Globals *g __asm__("$17") = &D_003B20A0;
    state = arg0 + 0x7260;
    origin = func_001DA888(arg1);
    angle = func_001DA898(arg1);
    func_00184360(arg0);
    M2C_FIELD(arg0, E32 *, 0x7214) = arg1;
    M2C_FIELD(arg0, s128 *, 0x7250) = script_arg_of(g->script, 0);
    M2C_FIELD(arg0, s32 *, 0x7218) = low_word(script_arg_of(g->script, 1));
    temp_v0 = func_00184A28(arg0, D_00528430);
    func_00184470(arg0, temp_v0, (void *)D_005282B0);
    func_00184BD0(arg0, temp_v0, &func_003627B8);
    M2C_FIELD(arg0, s128 *, 0x140) = origin;
    M2C_FIELD(arg0, s128 *, 0x150) = angle;
    temp_v0_2 = func_00202290(M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x7218) * 4) + (void *)g), s32 *, 0xA8), origin);
    M2C_FIELD(arg0, s32 *, 0x721C) = temp_v0_2;
    func_00201BD8(temp_v0_2, arg0 + 0x7230, arg0 + 0x7240, arg0 + 0x7220, arg0 + 0x7224);
    M2C_FIELD(state, s128 *, 0x20) = script_arg_of(g->script, 0);
    temp_v0_3 = func_001850C0(M2C_FIELD(arg0, s32 *, 0x721C));
    M2C_FIELD(state, s32 *, 0x14) = 0;
    M2C_FIELD(state, VecUnion *, 0).v = temp_v0_3;
    M2C_FIELD(state, s32 *, 0x74) = 0;
    M2C_FIELD(state, s32 *, 0x18) = 0;
    firstName = script_arg_of(g->script, 2);
    temp_a1_2 = vec_is_zero(firstName);
    M2C_FIELD(state, s128 *, 0x30) = firstName;
    if (temp_a1_2 == 0) {
        firstHandle = func_001DB958(firstName);
    } else {
        firstHandle = 0;
    }
    M2C_FIELD(state, s32 *, 0x60) = firstHandle;

    {
        register Globals *second __asm__("$3") = &D_003B20A0;
        secondName = script_arg_of(second->script, 3);
    }
    M2C_FIELD(state, s128 *, 0x40) = secondName;
    if (!vec_is_zero(secondName)) {
        secondHandle = func_001DB958(secondName);
    } else {
        secondHandle = 0;
    }
    {
        register s128 position __asm__("$6");
        register Globals *last __asm__("$2") = &D_003B20A0;
        register ScriptStack *stack __asm__("$5") = last->script;
        position = origin;
        M2C_FIELD(state, s32 *, 0x6C) = 0;
        M2C_FIELD(state, s32 *, 0x1C) = 0;
        zero = (s128) 0;
        temp_a3_2 = pcpyud(zero, zero);
        M2C_FIELD(state, E32 *, 0x64) = secondHandle;
        M2C_FIELD(state, E32 *, 0x68) = 0;
        temp_a3_3 = pextlw(1.0f, temp_a3_2);
        direction = pcpyld(prot3w(temp_a3_3), zero);
        M2C_FIELD(state, s128 *, 0x50) = script_arg_of(stack, 4);
        M2C_FIELD(state, volatile s32 *, 0x70) = 0;
        M2C_FIELD(state, volatile E32 *, 0x78) = 0;
        temp_v0_4 = func_001DABD0(D_00528440, D_00528450, position, direction);
    }
    M2C_FIELD(state, s32 *, 0x7C) = temp_v0_4;
    M2C_FIELD(func_001DA978(temp_v0_4), s32 *, 0x4C) = 0;
    func_00363B48(arg0);
    temp_v0_5 = func_001DA978(arg1);
    M2C_FIELD(temp_v0_5, f32 *, 0x44) = 1.0f;
    M2C_FIELD(temp_v0_5, f32 *, 0x48) = (f32) 12.9999991f;
    M2C_FIELD(temp_v0_5, f32 *, 0x4C) = 10.0f;
    func_00185DA8(arg0, 0, 1, D_00528460);
    M2C_FIELD(arg0, s32 *, 0x7210) = func_001842F0(func_001DA880(arg1));
}
