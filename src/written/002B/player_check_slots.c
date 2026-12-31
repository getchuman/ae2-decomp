#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s128 sound_play(s32);
s32 player_can_change_gadget(s32);
s32 player_change_gadget(s32, s32);
s32 player_select_slot(s32, s32, s32);
s32 player_new_gadget_end(s32, s32);
s32 player_new_gadget_slot(void);

extern M2C_UNK D_003E01C0[];

void player_check_slots(Player *self) {
    s32 slot;
    s32 index;

    if (M2C_FIELD((void *)D_003E01C0, s64 *, 0) & ((s64) 0xF000 << 32)) {
        s32 flags;
        flags = M2C_FIELD((void *)D_003E01C0, s32 *, 4);
        index = 0;
        if (flags & 0x1000) goto selected;
        if (!(flags & 0x2000)) {
            if (flags & 0x4000) index = 2;
            else index = 3;
            goto selected;
        }
        index = 1;
selected:
        slot = M2C_FIELD(((index * 4) + (s32) self), s32 *, 0xAFC);
        if (player_can_change_gadget(-1) == 0) {
            sound_play(0x18);
            return;
        }
        if (slot != 0) {
            if (self->selected != index) {
                player_new_gadget_end(0, index);
                player_select_slot((s32) self, index, 0);
            } else if (player_new_gadget_slot() < 0) {
                if (((u32) (self->state - 0x11) >= 2U) && (self->unkB3D == 0)) {
                    player_new_gadget_end(1, index);
                } else {
                    sound_play(0x18);
                }
            } else {
                if (self->unkB3F == 0) {
                    s32 previous;
                    previous = self->unkB70;

                    slot = previous + 1;
                    self->unkB60 = 1.0f;
                    if (slot >= 12) slot = 1;
                    self->unkB68 = (f32) 0.3f;
                    self->unkB64 = 1.0f;
                    self->unkB70 = slot;
                    player_change_gadget((s32) self, slot);
                    sound_play(0x17);
                }
            }
        }
    }
}
