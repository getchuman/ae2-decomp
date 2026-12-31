#include "sound_tracks.h"

SoundState *func_00378A58(void);

typedef struct {
    u32 index, flags, a, b, c, d;
} Command;

/* Sets or clears the bit of one track, then sends the command in three packed words. The names are guesses. */
int func_0037DBB0(Command *cmd) {
    SoundState *state = func_00378A58();
    u32 index = cmd->index;
    u64 bit = 1ULL << index;
    u32 i, mask = 1;
    u32 packed1, packed2, packed3;

    for (i = 0; i < 4; i++, mask <<= 1) {
        if (cmd->flags & mask) {
            switch (mask) {
            case 1:
                state->flags |= bit;
                break;
            case 2:
                state->flags &= ~bit;
                break;
            }
        }
    }
    packed3 = (cmd->b << 24) | (cmd->a & 0xFFFFFF);
    packed1 = (index << 24) | (cmd->flags & 0xFF0000);
    packed2 = cmd->c << 16;
    packed2 |= (cmd->b & 0xFFFF00) >> 8;
    packed1 |= cmd->d & 0xFF00;
    packed1 |= (cmd->c & 0xFF0000) >> 16;
    func_00378FC0(62, packed1, packed2, packed3);
    return 0;
}
