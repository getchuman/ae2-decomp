#include "common.h"
#include "mmi.h"
#include "handle.h"
#include "globals/D_003E0660.h"

/* The options menu: two handles for each setting (on, off), four that light up and the settings as shown. The names are guesses. */
typedef struct {
    u8 pad0[0x8E0];
    Handle on[3];
    Handle off[3];
    Handle unk940;
    Handle unk950;
    Handle unk960;
    Handle unk970;
    u8 pad980[0x30];
    Handle unk9B0;
    Handle unk9C0;
    Handle unk9D0;
    Handle unk9E0;
    u8 pad9F0[0x160];
    s32 line;
    u8 padB54[0xC];
    s8 flag[4];
    s8 unkB64;
    s8 unkB65;
    s8 unkB66;
    u8 padB67[0x11];
    s32 kind[1];
} Options;

s32 func_00223FE0(s32);
void func_0026A710(void *);
void sound_set_stereo(s32);
void func_0026A918(Handle *, s32, s128);
void sprite_window_set_color(void *, s128);
void func_0023B270(s32);
s32 sound_step_to_level(s32);
void sound_banks_set_volume(s32);
void channels_set_volume(s32);
void pcm_set_volume(s32);
void voice_stream_set_volume(s32);
void func_0023B238(s32, s32);

/* Changes the setting on the chosen line of the options menu with left and right, then passes on the two levels. */
void func_0023B2D0(Options *self) {
    s32 changed = 0;
    s32 left = 0;
    s32 right = 0;
    Handle shown;

    switch (func_00223FE0(0)) {
    case -1:
        left = 1;
        break;
    case 1:
        right = 1;
        break;
    }
    switch (self->kind[self->line]) {
    case 1: {
        s8 old = self->flag[0];

        if (left == 1) {
            self->flag[0] = 1;
        } else if (right == 1) {
            self->flag[0] = 0;
        }
        if (old != self->flag[0]) {
            D_003E0660.unk40 = self->flag[0];
            shown = self->flag[0] == 1 ? self->on[0] : self->off[0];
            func_0026A710(&shown);
            changed = 1;
        }
        break;
    }
    case 2: {
        s8 old = self->flag[1];

        if (left == 1) {
            self->flag[1] = 1;
        } else if (right == 1) {
            self->flag[1] = 0;
        }
        if (old != self->flag[1]) {
            D_003E0660.unk41 = self->flag[1];
            shown = self->flag[1] == 1 ? self->on[1] : self->off[1];
            func_0026A710(&shown);
            changed = 1;
        }
        break;
    }
    case 3: {
        s8 old = self->flag[2];

        if (left == 1) {
            self->flag[2] = 1;
        } else if (right == 1) {
            self->flag[2] = 0;
        }
        if (old != self->flag[2]) {
            D_003E0660.unk42 = self->flag[2];
            shown = self->flag[2] == 1 ? self->on[2] : self->off[2];
            func_0026A710(&shown);
            changed = 1;
        }
        break;
    }
    case 4: {
        s8 old = self->flag[3];

        switch (func_00223FE0(0)) {
        case -1:
            self->flag[3] = 1;
            break;
        case 1:
            self->flag[3] = 0;
            break;
        }
        if (old != self->flag[3]) {
            D_003E0660.unk43 = self->flag[3];
            shown = self->flag[3] == 1 ? self->unk940 : self->unk950;
            func_0026A710(&shown);
            changed = 1;
            sound_set_stereo(D_003E0660.unk43);
        }
        break;
    }
    case 5:
        switch (func_00223FE0(0)) {
        case -1: {
            s8 old = self->unkB64;

            self->unkB64 = old - (old > 0);
            if (old != self->unkB64) {
                func_0026A918(&self->unk9B0, 4, vec_set(1.4f, 1.4f, 0.0f, 0.0f));
                sprite_window_set_color(&self->unk9B0, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
                changed = 1;
            }
            break;
        }
        case 1: {
            s8 old = self->unkB64;

            self->unkB64 = old + (old < 10);
            if (old != self->unkB64) {
                func_0026A918(&self->unk9D0, 4, vec_set(1.4f, 1.4f, 0.0f, 0.0f));
                sprite_window_set_color(&self->unk9D0, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
                changed = 1;
            }
            break;
        }
        }
        D_003E0660.unk50 = self->unkB64;
        break;
    case 6:
        if (left == 1 || (left >= 16 && left % 3 == 0)) {
            s8 old = self->unkB65;

            self->unkB65 = old - (old > 0);
            if (old != self->unkB65) {
                func_0026A918(&self->unk9C0, 4, vec_set(1.4f, 1.4f, 0.0f, 0.0f));
                sprite_window_set_color(&self->unk9C0, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
                changed = 1;
            }
        } else if (right == 1 || (right >= 16 && right % 3 == 0)) {
            s8 old = self->unkB65;

            self->unkB65 = old + (old < 10);
            if (old != self->unkB65) {
                func_0026A918(&self->unk9E0, 4, vec_set(1.4f, 1.4f, 0.0f, 0.0f));
                sprite_window_set_color(&self->unk9E0, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
                changed = 1;
            }
        }
        D_003E0660.unk54 = self->unkB65;
        break;
    case 7: {
        s8 old = self->unkB66;

        if (left == 1) {
            self->unkB66 = 0;
        } else if (right == 1) {
            self->unkB66 = 1;
        }
        D_003E0660.unk44 = self->unkB66;
        if (old != self->unkB66) {
            shown = self->unkB66 == 1 ? self->unk970 : self->unk960;

            func_0026A710(&shown);
            func_0023B270((s32)self);
        }
        break;
    }
    case 8:
    case 9:
    case 10:
        break;
    }
    sound_banks_set_volume(sound_step_to_level(self->unkB65));
    channels_set_volume(sound_step_to_level(self->unkB64));
    pcm_set_volume(self->unkB64);
    voice_stream_set_volume(self->unkB65);
    if (changed) {
        func_0023B238((s32)self, 3);
    }
}
