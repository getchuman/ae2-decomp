#include "sound_tracks.h"

SoundState *func_00378A58(void);

typedef struct {
    u32 index, flags, a, b, c, d;
} Command;

int func_0037DBB0(Command *cmd) {
    SoundState *state = func_00378A58();
    /* Matching device: hold index and flags in v1 and a0 across the flag loop. */
    register u32 index __asm__("$3") = cmd->index;
    register u32 flags __asm__("$4") = cmd->flags;
    u64 bit = 1ULL << index;
    u32 i, mask = 1;
    u32 packed1, packed2, packed3;
    u32 active = flags;

    for (i = 0; i < 4; i++, mask <<= 1) {
        if (active & mask) {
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
    {
        /* Matching device: preserve the argument registers while packing the three command words. */
        register u32 b __asm__("$10") = cmd->b;
        u32 c = cmd->c;
        register u32 d __asm__("$9") = cmd->d;
        register u32 mid __asm__("$6");
        register u32 a __asm__("$7") = cmd->a;
        mid = (b >> 8) & 0xFFFF;
        packed1 = (index << 24) | (flags & 0xFF0000);
        a &= 0xFFFFFF;
        packed1 |= d & 0xFF00;
        packed1 |= (c & 0xFF0000) >> 16;
        packed2 = (c << 16) | mid;
        packed3 = (b << 24) | a;
    }
    func_00378FC0(62, packed1, packed2, packed3);
    return 0;
}
