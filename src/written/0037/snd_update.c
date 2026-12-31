#include "sound_sequences.h"

void func_0037BEF0(Track *);
int func_0037A200(Track *);
int func_0037A010(Track *);
void func_0037AC58(Track *);
void func_0037AD20(Track *);
void func_0037ADB0(Track *);
void func_0037AE40(Track *);
void func_0037AFA8(Track *);
void func_0037B838(Track *);
void func_0037B278(Track *);
void func_0037B438(Track *);
void func_0037B658(Track *);
void func_0037B130(Track *);
void func_0037B770(Track *);
void func_0037BE98(Track *);
void func_0037BBC8(Track *);
void func_0037BC50(Track *);
void func_0037BD88(Track *);
int func_0037A840(Track *);
int func_00379058(Track *);
int func_00379470(Track *);
void func_00379908(void);
void *snd_command_at(int, int);
int snd_rpc(int, int, void *, void *, int, int);

void snd_update(void)
{
    Track *t = snd_track(0);
    SoundState *state = snd_state();
    Context *ctx = snd_context();
    SoundReply *reply = snd_reply();
    int i;
    u32 next;
    func_0037BEF0(t);
    for (i = 0; i < 48; ++i, ++t) {
        if (t->flags & 0x2000)
            continue;
        switch (t->flags & 15) {
        case 3:
        case 12:
            while (t->delay <= 0) {
                int status = func_0037A200(t);
                if (status == -1)
                    goto next;
                if (status == 1) {
                    switch (t->field50 & 0xf0) {
                    case 0xf0:
                        switch (ctx->event[1]) {
                        case 0x2f:
                            func_0037AC58(t);
                            goto processed;
                        case 0x51:
                            func_0037AD20(t);
                            break;
                        }
                        break;
                    case 0xc0:
                        func_0037ADB0(t);
                        break;
                    case 0xb0:
                        switch (ctx->event[1]) {
                        case 1: func_0037AE40(t); break;
                        case 2: func_0037AFA8(t); break;
                        case 6: func_0037B838(t); break;
                        case 7: func_0037B278(t); break;
                        case 10: func_0037B438(t); break;
                        case 64: func_0037B658(t); break;
                        case 65: func_0037B130(t); break;
                        case 96:
                            func_0037B770(t);
                            func_0037BE98(t);
                            t->delay = 0;
                            goto processed;
                        case 98: func_0037BBC8(t); break;
                        case 99: func_0037BC50(t); break;
                        }
                        break;
                    case 0xe0: func_0037BD88(t); break;
                    case 0x80: func_0037A840(t); break;
                    case 0xa0: func_00379058(t); break;
                    case 0x90: func_00379470(t); break;
                    }
                }
                func_0037BE98(t);
            }
processed:
            if (t->tempo || (t->flags & 8))
                t->delay -= t->step;
            if (t->flags & 0x80) {
                t->flags &= ~0x80;
                t->field51 = t->field50 = t->loopDelay;
                t->position = t->loopPosition;
                if (t->flags & 4)
                    t->flags |= 8;
                else {
                    t->flags |= 2;
                    t->flags &= ~0x40;
                    t->delay = 0;
                }
            }
            break;
        }
        func_0037A010(t);
next:
        ;
    }

    func_00379908();
    if (state->previousFlags != state->flags) {
        snd_command(12, 0, state->flags & 0xffffff, (state->flags >> 24) & 0xffffff);
        state->previousFlags = state->flags;
    }
    if (state->previousActive != state->active) {
        snd_command(13, 0, state->active & 0xffffff, (state->active >> 24) & 0xffffff);
        state->previousActive = state->active;
    }
    if (state->start) {
        snd_command(10, 0, state->start & 0xffffff, (state->start >> 24) & 0xffffff);
        state->start = 0;
    }
    if (state->stop) {
        snd_command(11, 0, state->stop & 0xffffff, (state->stop >> 24) & 0xffffff);
        state->stop = 0;
    }
    snd_rpc(100, 1, snd_command_at(state->commandBuffer, 0), reply, state->count * 16, 0x200);
    ((volatile SoundState *)state)->count = 0;
    next = ((volatile SoundState *)state)->commandBuffer;
    state->commandBuffer = (next + 1) & 1;
}
