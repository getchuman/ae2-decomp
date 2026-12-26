#include "sound_sequences.h"

typedef struct {
    u16 version, ticks, tempo;
    u8 reserved[6];
    u32 magic;
} Sequence;

int func_0037C8B8(u32 bank, Sequence *sequence)
{
    int result = -1;
    if (bank < 128) {
        Track *track = func_00378A30(0);
        SoundState *state = func_00378A58();
        Bank *b = func_00378A68(bank);
        int i;

        if (sequence->magic == 0x71735353 && b->loaded) {
            for (i = 0; i < 48; ++i, ++track) {
                track->flags |= 0x2000;
                if (!(track->flags & 15)) {
                    track->index = i;
                    track->bank = bank;
                    track->flags |= 1;
                    track->sequence = (u8 *)sequence;
                    track->position = 0x110;
                    track->ticks = sequence->ticks;
                    track->tempo = sequence->tempo;
                    track->volume = 0x1000;
                    track->left = 0x1000;
                    track->right = 0x1000;
                    track->step = ((track->ticks * track->tempo) << 12) / state->rate / 60;
                    result = i;
                }
                track->flags &= ~0x2000;
                if (result != -1)
                    break;
            }
        }
    }
    return result;
}

int func_0037CBC0(int type, int index)
{
    int result = 0;
    Voice *v = func_00378A08(index);
    Track *tracks = func_00378A30(0);

    switch (type) {
    case 0:
        switch (v->kind) {
        case 1: result = 1; break;
        case 2: result = 2; break;
        case 3: result = 4; break;
        }
        break;
    case 1:
        tracks += index;
        if ((tracks->flags & 5) == 1)
            result = 1;
        if ((tracks->flags & 5) == 4)
            result = 2;
        break;
    }
    return result;
}

int func_0037CD00(u32 index, int value, int key)
{
    int result = -1;
    if (index < 48 && value >= 0 && value < 128) {
        Track *t = func_00378A30(index);
        t->flags |= 0x2000;
        result = 0;
        if (key == 0xffff) {
            result = t->field34;
            t->field30 = key;
            t->field34 = value;
        } else {
            t->field38 = key;
            t->field3C = value;
        }
        t->flags |= 0x200;
        t->flags &= ~0x2000;
    }
    return result;
}

void func_0037CE30(u32 index)
{
    if (index < 48) {
        Track *t = func_00378A30(index);
        t->flags |= 0x2000;
        if ((u16)(t->bank - 1) < 127 && (t->flags & 1) && func_00378A68(t->bank)->loaded) {
            t->flags |= 2;
            t->flags &= ~0x70;
        }
        t->flags &= ~0x2000;
    }
}

void func_0037CED8(u32 index, int mode)
{
    if (index < 48) {
        Track *t = func_00378A30(index);
        t->flags |= 0x2000;
        if ((u16)(t->bank - 1) < 127 && (t->flags & 1) && func_00378A68(t->bank)->loaded) {
            Voice *v = func_00378A08(0);
            SoundState *state = func_00378A58();
            int stop;
            int i;
            switch (mode) {
            case 0:
            case 1:
                t->flags &= ~0x22;
                t->loops = 0;
                t->position = 0x110;
                t->flags |= 0x10;
                stop = mode;
                break;
            case 2:
            case 3:
                if (t->flags & 2) {
                    t->flags &= ~2;
                    t->flags |= 0x20;
                    /* matching device: defer mode adjustment until the flag writes. */
                    __asm__ volatile("" : "+r"(mode) : : "memory");
                    stop = mode - 2;
                } else {
                    if (!(t->flags & 0x50)) {
                        t->flags |= 2;
                        t->flags &= ~0x20;
                    }
                    goto done;
                }
                break;
            default:
                goto done;
            }
            for (i = 0; i < 48; ++i, ++v) {
                if (v->track == index && v->kind == 1) {
                    v->flags |= 0x100;
                    v->field12 = 0;
                    v->flags &= ~0x10;
                    v->pan = 64;
                    v->flags &= ~0x100;
                    state->stop |= 1ULL << i;
                    if (stop == 1)
                        func_00378FC0(2, i, 0, 0);
                }
            }
            if (((Sequence *)t->sequence)->magic == 0x71735353) {
                u8 *sequence = t->sequence;
                for (i = 15; i >= 0; --i)
                    sequence[0x19 + i * 16] = 0;
            }
        }
done:
        t->flags &= ~0x2000;
    }
}

void func_0037BEF0(Track *tracks)
{
    SoundReply *reply = func_00378AD8();
    Voice *v = func_00378A08(0);
    int i, j;
    for (i = 0; i < 48; ++i, ++v) {
        if (!(v->flags & 0x100)) {
            if (reply->status[i / 24][i % 24] < 2 && v->kind != 3 && v->elapsed > 1) {
                memset(v, 0, sizeof(*v));
                v->track = -1;
                v->note = -1;
                v->program = -1;
                v->bank = -1;
            }
            if (v->kind)
                ++v->elapsed;
        }
    }

    for (i = 0; i < 48; ++i, ++tracks) {
        if (!(tracks->flags & 0x2000) && (tracks->flags & 0x44) == 0x44) {
            v = func_00378A08(0);
            for (j = 0; j < 48; ++j, ++v)
                if (v->track == i)
                    goto next;
            memset(func_00378A30(i), 0, sizeof(*tracks));
next:
            ;
        }
    }
}

void func_0037BBC8(Track *t)
{
    Context *ctx = func_00378AC8();
    switch (t->operation) {
    case 0:
        t->repeat = ctx->event[2];
        t->parameter = 0;
        break;
    case 1:
        t->parameter = ctx->event[2];
        break;
    case 2:
        t->parameter = ctx->event[2];
        break;
    }
    t->position += 3;
}

void func_0037BC50(Track *t)
{
    Context *ctx = func_00378AC8();
    switch ((int)ctx->event[2]) {
    case 0 ... 15:
        t->target = ctx->event[2];
        t->operation = 2;
        break;
    case 20:
        t->loopDelay = t->field50;
        t->loopPosition = t->position;
        t->operation = 0;
        t->parameter = 0;
        break;
    case 30:
        if (t->repeat == 127)
            t->flags |= 0x80;
        else if (t->loops >= t->repeat) {
            t->flags &= ~0x80;
            t->loopPosition = 0;
            t->loops = 0;
        } else {
            ++t->loops;
            t->flags |= 0x80;
        }
        t->operation = 0;
        break;
    case 16:
        t->operation = 1;
        break;
    case 127:
        t->operation = 2;
        t->target = 255;
        break;
    }
    t->position += 3;
}

void func_0037AE40(Track *t)
{
    Voice *v = func_00378A08(0);
    Context *ctx = func_00378AC8();
    int i;
    if (t->flags & 8) {
        for (i = 0; i < 48; ++i, ++v) {
            if (v->kind == 2 && v->sample == ctx->event[3] && v->key == ctx->event[4] &&
                v->bank == t->bank && v->track == t->index) {
                v->field12 = ctx->event[2];
                v->flags |= 0x10;
            }
        }
        t->position += 5;
    } else {
        ctx->channels[0x19 + t->channel * 16] = ctx->event[2];
        for (i = 0; i < 48; ++i, ++v) {
            if (v->channel == t->channel && v->bank == t->bank && v->track == t->index && v->kind == 1) {
                v->field12 = ctx->event[2];
                v->flags |= 0x10;
            }
        }
        t->position += 3;
    }
}

int func_0037A718(Track *t)
{
    SoundState *state = func_00378A58();
    Context *ctx = func_00378AC8();
    Voice *v = func_00378A08(0);
    int i = 0;
    u64 same = 0, other = 0;
    for (; i < 48; ++i, ++v) {
        if (v->kind == 2 && (v->flags & 4) && v->sample == ctx->event[3] &&
            v->key == ctx->event[1] && v->bank == t->bank) {
            if (v->track == t->index)
                same |= 1ULL << i;
            else
                other |= 1ULL << i;
        }
    }
    if (!same)
        same = other;
    for (i = 0; i < 48; ++i)
        if (same & (1ULL << i))
            state->stop |= 1ULL << i;
    t->position += 4;
    return 0;
}
