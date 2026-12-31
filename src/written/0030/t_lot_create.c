#include "common.h"
#include "script_stack.h"
#include "m2c_macros.h"
void t_lot_settings_read(s32);
void stage_object_create(s32, s32, s32);
void func_00338C00(s32, s32, s32);
void func_00338C90(s32, s32, s32);
s32 sto_find(s128);

extern s128 D_00523230;
extern s128 D_00523240;
extern s128 D_00523250;

void t_lot_create(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;

    stage_object_create(arg0, arg1, 0x3FF);
    t_lot_settings_read(arg1);
    M2C_FIELD(arg1, s32 *, 0xAB0) = 0;
    M2C_FIELD(arg1, s32 *, 0xAB4) = 0;
    M2C_FIELD(arg1, s32 *, 0xA9C) = 0;
    M2C_MEMBER(arg1, f32 *, 0xA94) = 0;
    M2C_FIELD(arg1, f32 *, 0xA98) = 0;
    M2C_FIELD(arg1, s32 *, 0xA80) = sto_find(script_arg(0));
    M2C_FIELD(arg1, s32 *, 0xA84) = sto_find(D_00523230);
    M2C_FIELD(arg1, s32 *, 0xA88) = sto_find(D_00523240);
    temp_v0 = sto_find(D_00523250);
    M2C_FIELD(arg1, f32 *, 0xA90) = 0.0f;
    M2C_FIELD(arg1, s32 *, 0xA8C) = temp_v0;
    M2C_FIELD(arg1, f32 *, 0xABC) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xAC0) = 0.0f;
    func_00338C00(arg0, arg1, 0xA);
    func_00338C90(arg0, arg1, 0xB);
    M2C_FIELD(arg1, f32 *, 0xE70) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xF50) = 0.0f;
    M2C_FIELD(arg1, s128 *, 0xE80) = 0;
}
