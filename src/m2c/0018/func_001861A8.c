#include "common.h"
#include "m2c_macros.h"

s32 sound_play(s32);
s32 sound_play_at(s32, s128, f32);
void sound_stop(s32);
typedef struct { s32 id; s32 at; s32 sound; s16 kind; s16 slot; f32 volume; } Cue;
typedef struct { u8 h[0x7190]; s32 playing[16]; } Bank;

void func_001861A8(s32 arg0, s32 arg1, Cue *arg2) {
    s32 id = M2C_FIELD(arg1, s32 *, 0x24);
    s32 at = M2C_FIELD(arg1, f32 *, 0x30);
    for (; arg2->id != -1; arg2++) {
        if (arg2->id != id || arg2->at != at) continue;
        if (arg2->kind == 0) {
            if (arg2->slot != -1) {
                Bank *b = (Bank *) (arg0 + 8);
                if (b->playing[arg2->slot] == -1) b->playing[arg2->slot] = sound_play(arg2->sound);
            } else {
                sound_play(arg2->sound);
            }
        } else if (arg2->kind == 1) {
            if (arg2->slot != -1) {
                Bank *b = (Bank *) (arg0 + 8);
                if (b->playing[arg2->slot] == -1) b->playing[arg2->slot] = sound_play_at(arg2->sound, M2C_FIELD(arg0, s128 *, 0x140), arg2->volume);
            } else {
                sound_play_at(arg2->sound, M2C_FIELD(arg0, s128 *, 0x140), arg2->volume);
            }
        } else if (arg2->kind == 2) {
            if (arg2->slot != -1) {
                Bank *b = (Bank *) (arg0 + 8);
                if (b->playing[arg2->slot] != -1) {
                    sound_stop(b->playing[arg2->slot]);
                    b->playing[arg2->slot] = -1;
                }
            }
        }
    }
}
