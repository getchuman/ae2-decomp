#include "common.h"
#include "m2c_macros.h"

void func_00366F60(s32);
extern M2C_UNK D_00528560[];

#include "mmi.h"
#include "script_stack.h"

s128 object_position(s32);
s128 object_direction(s32);
void func_003668A8(s32, s128, f32);
void func_00366990(s32);
extern s32 D_003E067C[];
extern s128 D_005287E0;
extern s128 D_005287F0;
extern s128 D_00528800;
extern s128 D_00528810;
extern s128 D_00528820;

void func_00366958(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0x78;
    M2C_FIELD(arg0, M2C_UNK **, 0x94) = (void *)D_00528560;
    func_00366F60((s32) (void *)D_00528560);
}

s128 station_char_create(s32 arg0, s32 arg1) {
    s128 temp_s0;
    temp_s0 = script_arg(0);
    M2C_FIELD(arg1, s128 *, 0x40) = object_position(arg0);
    M2C_FIELD(arg1, s128 *, 0x50) = object_direction(arg0);
    M2C_FIELD(arg1, s32 *, 0x7C) = -1;
    M2C_FIELD(arg1, s8 *, 0xC) = 0;
    M2C_FIELD(arg1, s128 *, 0xC0) = (s128) 0;
    M2C_FIELD(arg1, s32 *, 0x78) = 0;
    M2C_FIELD(arg1, s128 *, 0xD0) = (s128) 0;
    M2C_FIELD(arg1, s8 *, 0xD) = 0;
    M2C_FIELD(arg1, s32 *, 0x80) = 0;
    M2C_FIELD(arg1, s32 *, 0x98) = 0;
    M2C_FIELD(arg1, s32 *, 0x9C) = 0;
    M2C_FIELD(arg1, s32 *, 0xA0) = 0;
    M2C_FIELD(arg1, s32 *, 0x88) = 0;
    M2C_FIELD(arg1, s32 *, 0x8C) = 0;
    M2C_FIELD(arg1, s32 *, 0x90) = 0;
    M2C_FIELD(arg1, s32 *, 0xA4) = 0;
    M2C_FIELD(arg1, s32 *, 0x94) = 0;
    if (vec_equal(temp_s0, D_005287E0) != 0) {
        M2C_FIELD(arg1, s32 *, 0) = 0;
        M2C_FIELD(arg1, s128 *, 0x10) = (s128) D_005287F0;
        func_00366958(arg1);
        func_003668A8(arg1, D_00528800, 0.0f);
        goto out;
    }
    if (D_003E067C[0] < 9) {
        return vec_with_word_x((s128) 0, 1);
    }
    M2C_FIELD(arg1, s32 *, 0) = 1;
    M2C_FIELD(arg1, s128 *, 0x10) = (s128) D_00528810;
    func_00366990(arg1);
    func_003668A8(arg1, D_00528820, 0.0f);
out:
    return 0;
}
