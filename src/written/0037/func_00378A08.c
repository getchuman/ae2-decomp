#include "sound_sequences.h"

extern Voice D_0060FF80[];
extern Track D_00611000[];
extern SoundState D_00611FC0;
extern Bank D_0060F980[];
extern int D_00614280[]; /* the volume of every bank; 0x80: it has changed */
extern u16 D_004E2BC8[];
int func_0037A840(Track *);
int func_0037A948(int, int, int);
int func_0037A3B0(int);
int func_0037ABC8(int, int);
s16 func_0037A9D8(s32, u32, s32, s32, s32, s32, s32);
int func_0037AA28(int, Track *);
int func_0037C0A0(int, int, int, int);

Voice *func_00378A08(int index) {
    return &D_0060FF80[index];
}

Track *func_00378A30(int index) {
    return &D_00611000[index];
}

SoundState *func_00378A58(void) {
    return &D_00611FC0;
}

Bank *func_00378A68(int index) {
    return &D_0060F980[index];
}

void func_00378A88(int bank, int volume) {
    D_00614280[bank] = volume;
}

int func_00378AA0(int bank) {
    return D_00614280[bank];
}

/* What a sequence keeps for its 16 channels. The names are guesses. */
typedef struct {
    u8 unk0[9];
    u8 depth;
    u8 pan;
    u8 unkB;
    u8 modulation;
    u8 unkD;
    u8 volume;
    u8 unkF;
} Channel;

typedef struct {
    u8 volume;
    u8 unk1[15];
    Channel channels[16];
} Sequence;

int func_00379470(Track *t)
{
    int multi = 0;
    Bank *bank = func_00378A68(t->bank);
    SoundState *s = func_00378A58();
    Context *ctx = func_00378AC8();
    int slot, index, start, end;
    Voice *v;
    u64 mask;

    if (!ctx->event[2]) {
        func_0037A840(t);
        return -1;
    }
    if (ctx->bank[6] - ctx->event[1] > 0) {
        t->position += 3;
        return -1;
    }
    if (ctx->bank[0] == 255) {
        end = start = ctx->event[1] - ctx->bank[6];
    } else {
        if (ctx->bank[0] & 128) {
            multi = 1;
            end = ctx->bank[0] - 128;
        } else {
            end = ctx->bank[0];
        }
        start = 0;
    }
    for (slot = start; slot < end + 1; ++slot) {
        if (!func_0037A948(ctx->bank[0], slot, ctx->event[1]))
            continue;
        mask = 1;
        index = func_0037A3B0(slot);
        if (index == -1)
            break;
        ctx->program += slot * 16;
        if (ctx->program[13] == 255) {
            ctx->program -= slot * 16;
            break;
        }
        mask <<= index;
        v = func_00378A08(index);
        if ((u8)(ctx->program[15] & 1))
            v->flags |= 4;
        else
            v->flags &= ~4;
        v->flags &= ~0x20;
        v->key = ctx->event[1];
        v->channel = t->channel;
        v->track = t->index;
        v->slot = slot;
        v->field10 = 0;
        v->age = s->reserved34;
        v->kind = 1;
        v->elapsed = 0;
        v->priority = ctx->program[1];
        v->group = ctx->program[0];
        v->bank = t->bank;
        v->field16 = ctx->channels[t->channel * 16 + 0x1e];
        v->field18 = ctx->bank[1];
        v->field1A = ctx->event[2];
        v->field1C = ctx->program[11];
        v->field1E = ctx->channels[0];
        v->field20 = D_004E2BC8[func_0037ABC8(0, t->channel) >> 2];
        v->field22 = ctx->channels[t->channel * 16 + 0x13];
        v->field24 = (s8)ctx->program[3];
        v->pan = ctx->channels[t->channel * 16 + 0x1a];
        v->field28 = ctx->program[13];
        v->field14 = ctx->channels[t->channel * 16 + 0x1c];
        v->sample = ctx->event[3];
        v->field2A = ctx->program[2];
        v->field2E = ctx->program[10];
        v->field30 = ctx->channels[t->channel * 16 + 0x14];
        if (((Sequence *) ctx->channels)->channels[t->channel].unkB == 127)
            v->flags |= 8;
        if ((ctx->program[15] & 0x20) && ((Sequence *) ctx->channels)->channels[t->channel].depth) {
            v->flags |= 0x10;
            v->field0E = ctx->program[14];
            v->field12 = ((Sequence *) ctx->channels)->channels[t->channel].depth;
        } else {
            v->flags &= ~0x10;
            v->field12 = 0;
        }
        func_0037A9D8(index, ctx->program[2], ctx->event[1], (s8)ctx->program[3],
                      ctx->channels[t->channel * 16 + 0x1a], ctx->program[13], 0x1000);
        func_0037AA28(index, t);
        func_00378FC0(3, index, (bank->reserved + *(u16 *)(ctx->program + 4)) << bank->loaded, 0);
        func_00378FC0(2, index, *(u16 *)(ctx->program + 6), *(u16 *)(ctx->program + 8));
        s->start |= mask;
        if (ctx->program[15] & 0x80)
            s->flags |= mask;
        else
            s->flags &= ~mask;
        s->active &= ~mask;
        ctx->program -= slot * 16;
        ++s->reserved34;
        if (!multi)
            break;
    }
    t->position += 3;
    return 0;
}

void func_00379908(void)
{
    int base, range;
    BankHeader *header; /* matching device: the last loop sets it too, so the first one keeps a copy of b->header */
    u8 *mod = NULL;
    u16 *table = NULL;
    Voice *v = func_00378A08(0);
    SoundState *s = func_00378A58();
    Track *t;
    u32 i;

    for (i = 0; i < 48; ++i, ++v) {
        u16 key, pan;
        s16 tune;
        int bend, modulate;
        int update;
        int volume;

        if ((v->flags & 0x100) || v->kind == 0 || v->kind == 3 || v->track >= 48)
            continue;
        t = func_00378A30(v->track);
        if (!(t->flags & 5))
            continue;
        bend = 0;
        modulate = 0;
        update = 0;
        key = v->key;
        tune = v->field24;
        pan = v->pan;
        range = v->field28;
        base = v->field2A;
        if (v->flags & 0x10) {
            if (t->bank >= 1 && t->bank < 128) {
                Bank *b;
                b = func_00378A68(t->bank);
                if (b->header && b->loaded) {
                    header = b->header;
                    if (header->magic == 0x64685353 && header->field18 != -1) {
                        if (!header->modulation)
                            v->flags &= ~0x10;
                        else {
                            mod = (u8 *)header->modulation;
                            table = header->modulation;
                            modulate = 1;
                        }
                    }
                }
            }
            if (modulate != 1)
                v->flags &= ~0x10;
        }
        if ((v->flags & 0x20) && v->kind == 2 && v->duration > 0)
            bend = 1;
        if (t->flags & 0x400)
            update = 1;
        if (modulate) {
            if (s->rate == 60 && (v->field14 & 0xfff) == 120) {
                if (v->field14 & 0xf000) {
                    u16 count = v->field14 >> 12;
                    count--;
                    v->field14 = (v->field14 & 0xfff) | (count << 12);
                    v->field10 += v->field14 & 0xfff;
                } else {
                    v->field14 |= 0x6000;
                }
            } else {
                v->field10 += v->field14 & 0xfff;
            }
            if (v->field10 >= 240)
                v->field10 = (v->field14 & 0xfff) >> 1;
            pan = mod[table[v->field0E + 1] + (v->field10 >> 2)] * v->field12 / 255
                - (v->field12 + 1) / 2 + 64;
            if (v->kind == 1) {
                if (v->pan >= 64) {
                    int value = (v->pan - 64) * v->field28;
                    key += (value / 64);
                    tune += value / 4 - (value / 64) * 16;
                } else {
                    int value = (64 - v->pan) * v->field28;
                    key -= (value / 64);
                    tune += (value / 64) * 16 - value / 4;
                }
                range = 1;
            }
        }
        if (bend) {
            v->offset += v->delta;
            v->duration--;
            if (v->offset > 480.0)
                v->offset = 480.0f;
            if (v->offset < -480.0)
                v->offset = -480.0f;
            key += (int)(v->offset / 12.0f);
            tune += ((int)v->offset % 12) * 4 / 3;
            if (v->duration <= 0)
                v->flags &= ~0x20;
        }
        if (update || modulate || bend)
            func_0037A9D8(i, base, key, tune, pan, range, t->volume);
        if (v->kind != 2)
            continue;
        volume = 0;
        if (t->flags & 0x800)
            volume = 1;
        if (v->flags & 0x40) {
            if (v->volumeTarget == v->volumeInitial) {
                v->flags &= ~0x40;
            } else {
                v->volumeRemaining &= 0x7fff;
                if (v->volumeRemaining) {
                    v->field1A = func_0037C0A0((u8)v->volumeTarget, (u8)v->volumeInitial,
                                               (u8)v->volumeDuration, (u8)v->volumeRemaining);
                    v->volumeRemaining--;
                } else {
                    v->flags &= ~0x40;
                    v->field1A = v->volumeTarget;
                }
                volume = 1;
            }
        }
        if (v->flags & 0x80) {
            if (v->panTarget == v->panInitial) {
                v->flags &= ~0x80;
            } else {
                v->panRemaining &= 0x7fff;
                if (v->panRemaining) {
                    v->field30 = func_0037C0A0((u8)v->panTarget, (u8)v->panInitial,
                                               (u8)v->panDuration, (u8)v->panRemaining);
                    v->panRemaining--;
                } else {
                    v->flags &= ~0x80;
                    v->field30 = v->panTarget;
                }
                v->field20 = D_004E2BC8[v->field30 >> 2];
                volume = 1;
            }
        }
        if (volume)
            func_0037AA28(i, t);
    }

    t = func_00378A30(0);
    for (i = 0; i < 48; ++i, ++t) {
        if (t->flags & 0x400)
            t->flags &= ~0x400;
        if (t->flags & 0x800)
            t->flags &= ~0x800;
    }

    for (i = 1; i < 128; ++i) {
        int gain = func_00378AA0(i);
        if (gain & 0x80) {
            Bank *b = func_00378A68(i);
            BankHeader *h = b->header;
            header = h;
            if (header && b->loaded && h->sequence && h->magic == 0x64685353) {
                u8 *sequence = h->sequence;
                sequence[0] = gain & 0x7f;
                func_00378A88(i, sequence[0]);
            }
        }
    }
}

/* Sets the volume of a loaded bank; answers the one before, or -1. */
int func_0037CDA8(int bank, int volume) {
    int old = -1;

    if ((u32) (bank - 1) < 127 && volume >= 0 && volume < 128) {
        if (func_00378A68(bank)->loaded) {
            old = func_00378AA0(bank) & 0x7F;
            func_00378A88(bank, volume | 0x80);
        }
    }
    return old;
}
