#include "sound_sequences.h"

s32 func_00378AB8(void);
void *func_00378AE8(int, int);
void func_0037C268(int, int, void *, void *, int, int);

extern u8 D_00614040[512];
extern SoundReply *D_00614240[];

void func_0037C0D8(int mode) {
    /* Matching device: register pins and empty constraints preserve the
       command stores and the address calculation across the accessor calls. */
    int packet[16];
    register void *send __asm__("$6");
    register SoundReply **out __asm__("$16") = D_00614240;
    void *scratch = (void *)func_00378AB8();
    void *commands = func_00378AE8(0, 0);
    Voice *v = func_00378A08(0);
    register Bank *banks __asm__("$18") = func_00378A68(0);
    SoundState *state = func_00378A58();
    register Track *tracks __asm__("$17") = func_00378A30(0);
    int i;
    int mask;
    volatile int *request = packet;
    register SoundReply *reply __asm__("$3") = (SoundReply *)((u32)D_00614040 |
        ({ register u32 uncached __asm__("$2") = 0x20000000; uncached; }));

    /* Retail writes only words 0, 1 and 4 before using this same 64-byte
       buffer for both the RPC request and its reply. */
    request[1] = mode;
    request[0] = ({ register int cmd __asm__("$2") = 30; cmd; });
    __asm__("" : : "m"(packet[0]), "m"(packet[1]));
    send = packet;
    __asm__("" : : "r"(send));
    *out = reply;
    packet[4] = 0;
    func_0037C268(101, 0, send, packet, sizeof(packet), sizeof(packet));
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
