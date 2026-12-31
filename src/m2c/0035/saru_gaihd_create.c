#include "common.h"
#include "m2c_macros.h"
#include "any_field.h"
#include "mmi.h"
void func_00184360(s32);
void func_00184470(s32, s32, s32);
s32 saru_part_add(s32, s128);
void func_00184BD0(s32, s32, s32);
void func_00185DA8(s32, s32, s32, s128);
s128 object_position(s32);
s128 object_direction(s32);
void func_00358280(s32, s32);
void saru_gaihd_run_state(s32, s32);

extern M2C_UNK D_00527130[];
extern s128 D_00527680;
extern s128 D_00527690;

void saru_gaihd_create(s32 arg0, s32 arg1) {
    s128 temp_v0_2;
    s32 temp_v0;
    void *temp_s1;

    temp_s1 = arg0 + 0x7260;
    func_00184360(arg0);
    M2C_FIELD(arg0, s32 *, 0x7214) = arg1;
    temp_v0 = saru_part_add(arg0, D_00527680);
    func_00184470(arg0, temp_v0, (s32) ((void *) D_00527130));
    func_00184BD0(arg0, temp_v0, (s32) saru_gaihd_run_state);
    M2C_FIELD(arg0, VecUnion *, 0x140).v = object_position(arg1);
    temp_v0_2 = object_direction(arg1);
    M2C_FIELD(arg0, VecUnion *, 0x150).v = temp_v0_2;
    M2C_FIELD(temp_s1, s32 *, 0x50) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x54) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x60) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x5C) = 0;
    M2C_FIELD((temp_v0 * 0xDF0) + arg0, VecUnion *, 0x230).v = temp_v0_2;
    M2C_FIELD(temp_s1, AnyField *, 0x58).f = (f32) M2C_FIELD(arg0, f32 *, 0x144);
    M2C_FIELD(temp_s1, VecUnion *, 0x40).v = 0;
    M2C_FIELD(temp_s1, AnyField *, 0x64).w = 0;
    M2C_FIELD(temp_s1, AnyField *, 0x68).w = 0;
    func_00185DA8(arg0, 0, 2, D_00527690);
    func_00358280(arg0, 0);
}
