#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "objects/mech_den.h"

s128 body_place(s32);
s32 effect_make(s128, s128);
s32 sound_play_at(s32, s128, f32);
void camera_shake_at(f32, f32, f32, f32, s32, s128);
s32 func_001DA8F8(s32);
void object_remove(s32);
void func_00191DB8(s128, s32);
s128 func_001DA880(s32);
s32 map_memory_set(s128, s32);
extern s128 D_00511860[];
extern s128 D_00511870[];
extern s32 D_00553764[];

static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        effect_make(name, pos);
    }
}

void mech_den_explode(s32 arg0, MechDen *self) {
    s128 pos;
    s32 i;

    pos = body_place(self->unk40);
    effect_at(D_00511860[0], pos);
    sound_play_at(0x183, pos, 5.0f);
    camera_shake_at(1.0f, 18.0f, 0.0f, 200.0f, 0x10, pos);
    for (i = 0; i < 2; i++) {
        if (func_001DA8F8(((s32 *) ((s32) self + 0xE0))[i])) {
            effect_at(D_00511870[0], ((s128 *) ((s32) self + 0xF0))[i]);
            object_remove(((s32 *) ((s32) self + 0xE0))[i]);
        }
    }
    func_00191DB8(pos, D_00553764[0]);
    map_memory_set(func_001DA880(arg0), 1);
}
