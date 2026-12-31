#include "common.h"

typedef struct {
    s32 unk0[3];
#ifdef VERSION_SCPS_15025
    s32 unkC;
#else
    volatile s32 unkC; /* the game keeps its address in a register, as for a volatile field */
#endif
    u8 pad10[0x80];
} Pad; /* size 0x90 */
typedef struct {
    u8 pad0[0x160];
    s32 unk160;
    u8 pad164[0x3B];
    s8 unk19F;
    u8 pad1A0[8];
    s32 unk1A8;
    u8 pad1AC[0x53];
    s8 unk1FF;
    u8 pad200[8];
    s32 unk208;
    u8 pad20C[0x34];
} State; /* size 0x240 */
extern Pad D_003E01C0[];
extern State D_0053E980[];

static inline Pad *pad_at(s32 i) {
    return &D_003E01C0[i];
}

static inline State *state_at(s32 i) {
    return &D_0053E980[i];
}

void func_001AE430(s32 i) {
    State *state = state_at(i);
    Pad *pad = pad_at(i);

    state->unk160 = 0;
    state->unk1A8 = 0;
    pad->unkC = 0;
    state->unk208 = 0;
    state->unk19F = 0;
    state->unk1FF = 0;
}
