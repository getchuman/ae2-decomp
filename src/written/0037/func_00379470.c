#include "sound_sequences.h"

extern u16 D_004E2BC8[];
int func_0037A840(Track *);
int func_0037A948(int, int, int);
int func_0037A3B0(int);
int func_0037ABC8(int, int);
s16 func_0037A9D8(s32, u32, s32, s32, s32, s32, s32);
int func_0037AA28(int, Track *);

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
        /* matching device: v0 dies at the program test, so the branch delay slot
           can compute the restored program pointer on either path. */
        __asm__("" : : : "$2");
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
