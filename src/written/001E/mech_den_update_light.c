#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "objects/mech_den.h"
#include "version.h"
s32 sound_play_at(s32, s128, f32);
static inline s32 sound_play_at_inline(s32 a0, s128 a1, f32 a2) { return sound_play_at(a0, a1, a2); }
void func_00207D48(s32, s32);
s128 body_place(s32) __attribute__((pure));
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
void func_00281BC8(s32, s32, f32);
static inline void func_00281BC8_inline(s32 a0, s32 a1, f32 a2) { func_00281BC8(a0, a1, a2); }
s32 func_00281C10(s32);
void func_00359698(s32);

extern M2C_UNK D_00511840[];
extern M2C_UNK D_00511850[];

static inline void emit(s128 name, s128 pos) {
    s128 axis;
    s128 key = name;
    axis = vec_axis_y();
    effect_make_turned(key, pos, axis, 3.0f);
}

void mech_den_update_light(s32 arg0, MechDen *self) {
    s128 position;

    func_00359698((s32) self + 0x60);
    if ((self->unk2C != 0) || (self->unk24 != 0) || (self->unk28 != 0)) {
        if (func_00281C10(self->unk50) != 4) {
            func_00207D48(self->unk40, 2);
            func_00281BC8_inline(self->unk50, 4, 0.3f);
        }
    } else if (func_00281C10(self->unk50) != 2) {
        func_00207D48(self->unk40, 0);
        func_00281BC8_inline(self->unk50, 2, 0.3f);
    }
    if (((s32) self->unk28 % FRAMES(60)) == FRAMES(0x3B)) {
        position = body_place(self->unk40);
        effect_make(M2C_FIELD((void *)D_00511840, s128 *, 0), position);
        sound_play_at_inline(0x1C9, position, 1.0f);
    }
    if (self->unk28 != 1) {
        return;
    }
    emit(M2C_FIELD((void *)D_00511850, s128 *, 0), body_place(self->unk40));
}
