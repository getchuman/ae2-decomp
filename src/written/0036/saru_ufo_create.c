#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
#include "game.h"

s32 func_001842F0(s128);
void func_00184360(void *);
void func_00184470(s32, s32, s32 *);
s32 saru_part_add(s32, s128);
void func_00184BD0(s32, s32, void (*)());
s32 object_find(s128);
s128 func_001DA710(s32);
s128 object_position(s32);
s128 object_direction(s32);
s32 func_001DA978(s32);
void func_00201BD8(s32, s32, s32, s32, s32);
s32 region_find(s32, s128);
s32 plamp_new(s32);
void func_0035ED28(void);
void saru_ufo_run_state();
extern VecUnion D_00528000[], D_00528010[];
extern s32 D_00527DD0[];

void saru_ufo_create(s32 arg0, s32 arg1) {
    s32 look = arg0 + 0x7260;
    s128 *at = (s128 *) (arg0 + 0x7290);
    s32 i = 0;
    s32 view, body;

    func_00184360((void *)arg0);
    M2C_FIELD(arg0, s32 *, 0x7214) = arg1;
    func_0035ED28();
    M2C_FIELD(arg0, s128 *, 0x7250) = script_arg(0);
    M2C_FIELD(arg0, s32 *, 0x7218) = low_word(script_arg(1));
    do {
        s128 name = script_arg(i++ + 2);

        if (!vec_equal(name, 0)) {
            *at = func_001DA710(object_find(name));
        }
        at++;
    } while (i < 4);
    M2C_FIELD(look, s32 *, 0xA4) = 0;
    M2C_FIELD(look, s32 *, 0xA8) = 0;
    M2C_FIELD(look, s32 *, 0xAC) = 0;
    M2C_FIELD(look, s32 *, 0xA0) = 0;
    M2C_FIELD(look, s32 *, 0xBC) = 0;
    M2C_FIELD(look, s128 *, 0) = script_arg(0);
    M2C_FIELD(look, s128 *, 0x10) = script_arg(6);
    M2C_FIELD(look, s32 *, 0xB4) = 0;
    M2C_FIELD(look, s32 *, 0xB0) = 0;
    M2C_FIELD(look, s32 *, 0xB8) = 0;
    M2C_FIELD(look, s128 *, 0x80) = script_arg(7);
    M2C_FIELD(arg0, s32 *, 0x7210) = func_001842F0(M2C_FIELD(look, s128 *, 0x80));
    view = saru_part_add(arg0, D_00528000[0].v);
    func_00184470(arg0, view, D_00527DD0);
    func_00184BD0(arg0, view, saru_ufo_run_state);
    M2C_FIELD(arg0, s128 *, 0x140) = object_position(arg1);
    M2C_FIELD(arg0, s128 *, 0x150) = object_direction(arg1);
    M2C_FIELD(arg0, s32 *, 0x71B8) = plamp_new(1);
    M2C_FIELD(arg0, s128 *, 0x71D0) = D_00528010[0].v;
    M2C_FIELD(arg0, s32 *, 0x721C) = region_find((s32) D_003B20A0.regions[M2C_FIELD(arg0, s32 *, 0x7218)], M2C_FIELD(arg0, s128 *, 0x140));
    func_00201BD8(M2C_FIELD(arg0, s32 *, 0x721C), arg0 + 0x7230, arg0 + 0x7240, arg0 + 0x7220, arg0 + 0x7224);
    body = func_001DA978(arg1);
    M2C_FIELD(body, f32 *, 0x44) = 1.0f;
    M2C_FIELD(body, f32 *, 0x48) = 5.0f;
    M2C_FIELD(body, f32 *, 0x4C) = 10.0f;
}
