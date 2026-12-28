#include "sound_tracks.h"

/* Matching device: the track lookup only computes the address of the selected entry. */
Track *func_00378A30(int) __attribute__((pure));
SoundState *func_00378A58(void);

void func_0037AC58(Track *t)
{
    Voice *v = func_00378A08(0);
    int i;

    if (t->flags & 4) {
        t->delay = 0;
        t->flags &= ~0x1008;
    } else {
        t->flags &= ~2;
        t->position = 0x110;
    }
    t->flags |= 0x40;
    for (i = 0; i < 48; ++i, ++v) {
        if (v->track == t->index && v->kind == 1) {
            v->flags &= ~0x10;
            v->pan = 64;
        }
    }
    t->field51 = t->field50;
}

void func_0037AD20(Track *t)
{
    u8 *event = t->sequence + t->position;
    SoundState *state = func_00378A58();
    t->tempo = (event[3] << 8) | event[2];
    t->step = ((t->ticks * t->tempo) << 12) / state->rate / 60;
    t->position += 4;
}

void func_0037B130(Track *t)
{
    Voice *v = func_00378A08(0);
    SoundState *state = func_00378A58();
    Context *ctx = func_00378AC8();
    int i;

    for (i = 0; i < 48; i++, v++) {
        if (v->kind == 2 && v->bank == t->bank &&
            v->sample == ctx->event[4] && v->key == ctx->event[5] && v->track == t->index) {
            v->flags |= 0x20;
            v->duration = (state->rate * ctx->event[2]) / 15;
            if (ctx->event[3] & 0x80)
                v->delta = (float)(s8)ctx->event[3] / v->duration;
            else
                v->delta = (float)ctx->event[3] / v->duration;
        }
    }
    t->position += 6;
}

void func_0037B658(Track *t)
{
    Voice *voice = func_00378A08(0);
    SoundState *state = func_00378A58();
    Context *ctx = func_00378AC8();
    int i;

    ctx->channels[t->channel * 16 + 0x1b] = ctx->event[1];
    if (!ctx->event[1]) {
        for (i = 0; i < 48; ++i, ++voice) {
            if (voice->channel == t->channel && voice->bank == t->bank &&
                voice->track == t->index && (voice->flags & 4)) {
                if (!ctx->channels[t->channel * 16 + 0x1b])
                    state->stop |= 1ULL << i;
                else
                    voice->flags |= 8;
            }
        }
    }
    t->position += 3;
}

void func_0037B770(Track *t)
{
    u8 *event = func_00378AC8()->event;
    u8 *data = t->sequence;
    t->flags |= 0x80;
    if (event[4]) {
        if (t->loops == event[4]) {
            t->loops = 0;
            t->flags &= ~0x80;
        } else {
            t->loopPosition = (event[3] << 8) + event[2];
            t->loopDelay = data[t->loopPosition];
            ++t->loops;
        }
    } else {
        t->loopPosition = (event[3] << 8) + event[2];
        t->loopDelay = data[t->loopPosition];
    }
    t->position += 5;
}

void func_0037BE98(Track *t)
{
    /* matching device: use a1 for the stream cursor while accumulating the delay. */
    register int *position __asm__("$5") = &t->position;
    int delay = 0;
    u8 byte;
    do {
        byte = t->sequence[(*position)++];
        delay = (delay << 7) | (byte & 127);
    } while (byte & 128);
    if (t->tempo)
        t->delay += delay << 12;
}

int func_0037C4D8(int command, u32 x, u32 y, u32 z)
{
    SoundState *state = func_00378A58();
    state->counter++;
    {
        u32 c = (y << 24) | (z & 0xffffff);
        u32 b = (x << 16) | ((y >> 8) & 0xffff);
        u32 a = (state->counter << 8) | ((x >> 16) & 255);
        return func_00378FC0(command, a, b, c);
    }
}

int func_0037C568(int mode)
{
    SoundState *state = func_00378A58();
    SoundReply *reply = func_00378AD8();
    int result = -1;

    switch (mode) {
    case 1:
        while (reply->counter != state->counter) {
        }
        result = 1;
        break;
    case 0:
        result = reply->counter == state->counter;
        break;
    }
    return result;
}

int func_0037CA10(u32 index)
{
    int result = -1;

    if (index < 48) {
        Track *track = func_00378A30(index);
        track->flags |= 0x2000;
        if ((track->flags & 3) == 1) {
            memset(&track->position, 0, 0x50);
            track->flags = 0;
            result = 0;
        }
        track->flags &= ~0x2000;
    }
    return result;
}

int func_0037D230(u32 index)
{
    int result = -1;
    if (index < 48) {
        Track *track = func_00378A30(index);
        track->flags |= 0x2000;
        if (track->flags & 1) {
            result = (track->flags >> 1) & 1;
            if (track->flags & 0x20)
                result |= 2;
        }
        track->flags &= ~0x2000;
    }
    return result;
}

int func_0037D2B0(u32 index, int channel, int mode)
{
    int result = -1;
    if (index < 48 && channel >= 0 && channel < 16) {
        Track *track = func_00378A30(index);
        track->flags |= 0x2000;
        if (track->flags & 1) {
            /* matching device: preload the sequence pointer in a1 for the mode test. */
            register u8 *sequence __asm__("$5") = track->sequence;
            if (!mode) {
                int value = sequence[channel * 16 + 0x12];
                if (value != 255)
                    result = value;
            }
        }
        track->flags &= ~0x2000;
    }
    return result;
}

void func_0037D658(int id)
{
    u32 index = id & 0x7fff;
    if (index < 48) {
        Track *track = func_00378A30(index);
        track->flags |= 0x2000;
        if (track->flags & 4) {
            Voice *v = func_00378A08(0);
            SoundState *state = func_00378A58();
            int i;

            track->flags &= ~0x88;
            track->flags |= 0x40;
            for (i = 0; i < 48; i++, v++) {
                if (v->kind == 2 && v->track == index) {
                    if (id & 0x8000)
                        func_00378FC0(2, i, 0, 0);
                    state->stop |= 1ULL << i;
                }
            }
        }
        track->flags &= ~0x2000;
    }
}

void func_0037D828(u32 index, int left, int right)
{
    if (index < 48 && left >= -4096 && left <= 4096 && right >= -4096 && right <= 4096) {
        Track *track = func_00378A30(index);
        track->flags |= 0x2000;
        track->left = left;
        track->right = right;
        track->flags |= 0x800;
        track->flags &= ~0x2000;
    }
}

void func_0037D8C8(u32 index, int volume)
{
    if (index < 48 && volume >= 0 && volume < 0x4000) {
        Track *track = func_00378A30(index);
        track->flags |= 0x2000;
        track->volume = volume;
        track->flags |= 0x400;
        track->flags &= ~0x2000;
    }
}

int func_0037D938(int core)
{
    int chosen = -1;
    u32 age = -1;
    SoundState *state = func_00378A58();
    int start, end, i;
    Voice *v;

    switch (core) {
    case 0:
        start = 0;
        end = 48;
        break;
    case 1:
        start = 0;
        end = 24;
        break;
    case 2:
        start = 24;
        end = 48;
        break;
    default:
        return -1;
    }
    v = func_00378A08(start);
    for (i = start; i < end; i++, v++) {
        if (!v->kind) {
            v->flags |= 0x100;
            chosen = i;
            v->kind = 3;
            v->flags &= ~0x100;
            goto done;
        }
        if (v->age < age && v->kind != 3) {
            age = v->age;
            chosen = i;
        }
    }
    if (chosen == -1)
        return -1;
    v = func_00378A08(chosen);
    v->flags |= 0x100;
    func_00378FC0(2, chosen, 0, 0);
    state->stop |= 1ULL << chosen;
    memset(&v->age, 0, 0x54);
    v->track = -1;
    v->note = -1;
    v->kind = 3;
    v->program = -1;
    v->bank = -1;
    v->flags = 0;
done:
    state->active &= ~(1ULL << chosen);
    return chosen;
}
