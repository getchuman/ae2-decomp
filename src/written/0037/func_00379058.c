#include "sound_sequences.h"

extern u16 D_004E2BC8[];
int func_0037A718(Track *);
int func_0037A4E8(int, int, int);
s16 func_0037A9D8(s32, u32, s32, s32, s32, s32, s32);
int func_0037AA28(int, Track *);

int func_00379058(Track *t)
{
    Bank *bank = func_00378A68(t->bank);
    SoundState *s = func_00378A58();
    Context *ctx = func_00378AC8();
    int slot, index;
    Voice *v;
    u64 mask = 1;

    if (!ctx->event[2]) {
        func_0037A718(t);
        return 0;
    }
    slot = ctx->event[1] - ctx->bank[6];
    if (slot < 0) {
        t->position += 4;
        return 0;
    }
    ctx->program += slot * 16;
    ctx->channels[t->channel * 16 + 0x1a] = 64;
    index = func_0037A4E8(ctx->program[0], ctx->program[1], t->bank);
    if (index == -1) {
        t->position += 4;
        return 0;
    }
    mask <<= index;
    v = func_00378A08(index);
    if ((u8)(ctx->program[15] & 1))
        v->flags |= 4;
    else
        v->flags &= ~4;
    v->flags &= ~0x28;
    v->key = ctx->event[1];
    v->channel = t->channel;
    v->track = t->index;
    v->slot = slot;
    v->field10 = 0;
    v->age = s->reserved34;
    v->kind = 2;
    v->elapsed = 0;
    v->priority = ctx->program[1];
    v->group = ctx->program[0];
    v->bank = t->bank;
    v->program = t->program;
    v->note = t->note;
    v->field16 = ctx->channels[t->channel * 16 + 0x1e];
    v->field18 = ctx->bank[1];
    v->field1A = ctx->event[2];
    v->field1C = ctx->program[11];
    v->field1E = ctx->channels[0];
    v->field20 = D_004E2BC8[ctx->program[12] >> 2];
    v->field22 = ctx->channels[t->channel * 16 + 0x13];
    v->field24 = (s8)ctx->program[3];
    v->pan = ctx->channels[t->channel * 16 + 0x1a];
    v->field28 = ctx->program[13];
    v->field14 = ctx->channels[t->channel * 16 + 0x1c];
    v->sample = ctx->event[3];
    v->field2A = ctx->program[2];
    v->field2E = ctx->program[10];
    v->field30 = ctx->program[12];
    v->delta = 0;
    if (ctx->program[15] & 0x20) {
        u32 flags = v->flags | 0x10;
        v->field0E = ctx->program[14];
        v->flags = flags;
        v->field12 = 127;
    } else {
        v->flags &= ~0x10;
    }
    func_0037A9D8(index, ctx->program[2], ctx->event[1], (s8)ctx->program[3],
                  ctx->channels[t->channel * 16 + 0x1a], ctx->program[13], t->volume);
    func_0037AA28(index, t);
    func_00378FC0(3, index, (bank->reserved + *(u16 *)(ctx->program + 4)) << bank->loaded, 0);
    func_00378FC0(2, index, *(u16 *)(ctx->program + 6), *(u16 *)(ctx->program + 8));
    if (t->flags & 0x1000)
        s->flags |= mask;
    else if (ctx->program[15] & 0x80)
        s->flags |= mask;
    else
        s->flags &= ~mask;
    s->start |= mask;
    if (ctx->program[15] & 2) {
        s->active |= mask;
        func_00378FC0(50, 8, index, ctx->program[2]);
    } else {
        s->active &= ~mask;
    }
    ctx->program -= slot * 16;
    ++s->reserved34;
    t->position += 4;
    return 0;
}
