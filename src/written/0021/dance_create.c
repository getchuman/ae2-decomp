#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

s32 sound_bank_is_open(s32);
void sound_bank_open(s32, s32);
void func_0020F108(void *);
void func_002123B0(void *);
void dance_set_state(void *, s32);
void func_00213ED8(void *);
void memory_clear(void *, s32);
Handle window_none(void);
void sprite_window_set_color(void *, s128);
Handle sprite_window_make(void *, s32, s32, s32, s32);
void sprite_window_set_place(void *, s128);
void func_0027A080(void);
extern M2C_UNK D_00513EA8[];

void dance_create(void *arg0) {
    s32 var_v1;
    void *var_v0;

    memory_clear(arg0, 0x340);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, Handle *, 0x20) = window_none();
    M2C_FIELD(arg0, Handle *, 0x30) = window_none();
    M2C_FIELD(arg0, Handle *, 0x110) = window_none();
    M2C_FIELD(arg0, Handle *, 0x1E0) = window_none();
    M2C_FIELD(arg0, Handle *, 0x200) = window_none();
    func_0020F108(arg0);
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0x2722;
    dance_set_state(arg0, 0x2722);
    func_00213ED8(arg0);
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, Handle *, 0x120) = sprite_window_make(D_00513EA8, 0, 0, 0xFF, 0xFF);
    sprite_window_set_color(arg0 + 0x120, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    sprite_window_set_place(arg0 + 0x120, vec_set(0.5f, 0.5f, 0.5f, 0.5f));
    var_v1 = 0x1D;
    var_v0 = arg0 + 0x1A4;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s32 *, 0) = 0;
        var_v0 -= 4;
    } while (var_v1 >= 0);
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 1;
    if (sound_bank_is_open(0) == 0) {
        sound_bank_open(0, 1);
    }
    if (sound_bank_is_open(2) == 0) {
        sound_bank_open(2, 1);
    }
    if (sound_bank_is_open(6) == 0) {
        sound_bank_open(6, 1);
    }
    func_0027A080();
    M2C_FIELD(arg0, s16 *, 0x210) = 1;
    {
        Handle h = window_none();
        M2C_FIELD(arg0, Handle *, 0x2E0) = h;
        M2C_FIELD(arg0, Handle *, 0x2D0) = h;
    }
    func_002123B0(arg0);
}
