#include "sound_sequences.h"

s32 func_00378AB8(void);
void *func_00378AE8(int, int);
int func_0037C268(int, int, void *, void *, int, int);

extern u8 D_00614040[512];
extern SoundReply *D_00614240[];

void func_0037C0D8(int mode) {
    /* The request and its reply share this buffer. The game writes only the words 0, 1 and 4. */
    union {
        int w[16];
        short h[32];
        char b[64];
    } packet;
    SoundReply **out = D_00614240;
    void *scratch = (void *)func_00378AB8();
    void *commands = func_00378AE8(0, 0);
    Voice *v = func_00378A08(0);
    Bank *banks = func_00378A68(0);
    SoundState *state = func_00378A58();
    Track *tracks = func_00378A30(0);
    int i;
    int mask;
    SoundReply *reply = (SoundReply *)((u32)D_00614040 | 0x20000000);

    packet.w[1] = mode;
    *out = reply;
    packet.w[0] = 30;
    packet.w[4] = 0;
    func_0037C268(101, 0, (void *)&packet, (void *)&packet, sizeof(packet), sizeof(packet));
    memset(v, 0, 0x1080);
    memset(banks, 0, 0x600);
    memset(tracks, 0, 0xFC0);
    memset(state, 0, 0x50);
    memset(commands, 0, 0x1000);
    memset(*out, 0, 0x200);
    memset(scratch, 0, 0x200);
    mask = -1;
    i = 47;
    for (; i >= 0; i--, v++) {
        v->bank = v->program = v->note = v->track = mask;
    }
    ((volatile SoundState *)state)->counter = 0;
    state->rate = 60;
    ((volatile SoundState *)state)->ready = 1;
    ((volatile SoundState *)state)->count = 0;
}
