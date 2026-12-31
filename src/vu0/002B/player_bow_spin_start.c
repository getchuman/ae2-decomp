#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"

s32 func_001C4A90(s32, s32, s32);
void func_001C4CE8(s32, s128, s128);
void player_set_push(s32, s128, f32);
void player_start_motion(s32, s32, f32, s32);
s32 player_attack_next_number(void);
void player_set_face(s32);
extern s32 D_003E0238[];
extern M2C_UNK D_004D5320[];
extern M2C_UNK D_0051F8D8[];

void player_bow_spin_start(Player *self, s32 arg1, s32 arg2) {
    s32 temp_v0;

    if ((self->motion != 0x7F) || !(self->frame < 24.0f)) {
        player_set_face(3);
        temp_v0 = func_001C4A90(6, 3, (s32) (void *)D_0051F8D8);
        self->unkC0C = temp_v0;
        func_001C4CE8(temp_v0, vec_words(0x1E, 0xAA, 0x6E, 0x8C), vec_words(0x1E, 0x50, 0xA0, 0x5A));
        player_attack_next_number();
        if (arg1 == 0) {
            player_start_motion((s32) self, 0x86, 1.0f, arg2);
        } else {
            player_start_motion((s32) self, 0x88, 1.0f, arg2);
        }
        self->unkBE0.v = vec_normalize(M2C_FIELD((void *)D_004D5320, s128 *, 0));
        self->unkC38 = 6;
        self->unkC3C = 8;
        self->unkC44 = arg1;
        player_set_push((s32) self, vec_with_length(self->direction.v, 0.49999998f), 0.8f);
        self->unk10C0 = 1;
        self->unkC40 = (s32) D_003E0238[0];
    }
}
