#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001AD390(s128, s128, s128, s128);
void func_001D29B8(s32);
void func_001D3BC0(void);
void func_002666E0(s32, s32);
void func_00267240(void *);
void game_over_letters_init(s32, s32);
void func_00267FF8(s32);
void func_00268470(s32, s32);
s32 camera_switch(s32, f32, s32);
f32 player_set_face(u32);

extern s128 D_0051CF80;
extern s128 D_0051CF90;

void game_over_create(s32 arg0) {
    s32 id;

    func_001D3BC0();
    func_001D29B8(0);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 8) = 0;
    func_00267FF8(arg0);
    id = low_word(func_001AD390(D_0051CF80, vec_unit_w(), (s128) 0, vec_with_word_x((s128) 0, 5)));
    M2C_FIELD(arg0, s32 *, 0x14) = id;
    camera_switch(id, 0.0f, 0);
    M2C_FIELD(arg0, s128 *, 0x30) = (s128) M2C_FIELD(arg0, s128 *, 0x40);
    M2C_FIELD(arg0, s128 *, 0x20) = vec_unit_w();
    M2C_FIELD(arg0, s128 *, 0x2B0) = (s128) M2C_FIELD(arg0, s128 *, 0x50);
    M2C_FIELD(arg0, s128 *, 0x2A0) = vec_unit_w();
    M2C_FIELD(arg0, s128 *, 0x70) = vec_unit_w();
    M2C_FIELD(arg0, s128 *, 0x80) = vec_unit_w();
    func_00268470(arg0, 0x1554D);
    M2C_FIELD(arg0, s32 *, 0x18) = low_word(func_001AD390(D_0051CF90, vec_unit_w(), (s128) 0, vec_with_word_x((s128) 0, 5)));
    func_00267240((void *)(arg0 + 0x90));
    func_002666E0(arg0 + 0x130, arg0);
    game_over_letters_init(arg0 + 0x1E0, arg0);
    M2C_FIELD(arg0, s32 *, 0x290) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 0x2C8) = 128.0f;
    M2C_FIELD(arg0, s128 *, 0x2D0) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    player_set_face(5);
}
