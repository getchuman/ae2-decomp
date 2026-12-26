#include "sound_sequences.h"

int func_0037A200(Track *t)
{
    Context *ctx = func_00378AC8();
    BankHeader *header;
    u16 *table;
    int result;
    u8 command;
    /* matching device: keep the sequence and later program offset in a1. */
    register u8 *sequence __asm__("$5");

    if (t->bank < 1 || t->bank >= 128)
        return -1;
    header = func_00378A68(t->bank)->header;
    if (!header || !(sequence = t->sequence))
        return -1;
    ctx->data = (u8 *)header;
    if (header->magic != 0x64685353)
        return -1;
    ctx->event = sequence + t->position;
    command = ctx->event[0];
    if (command & 0x80) {
        t->field50 = command;
        t->field51 = command;
    } else {
        t->field50 = t->field51;
        ctx->event = sequence + --t->position;
    }
    result = 1;
    if (t->flags & 4) {
        BankHeader *h;
        u8 *event;
        u8 *channels;
        t->channel = t->index;
        event = ctx->event;
        h = (BankHeader *)ctx->data;
        table = h->effects;
        channels = h->sequence;
        ctx->bank = (u8 *)table + table[event[3] + 1];
        ctx->program = ctx->bank + 8;
        ctx->channels = channels;
    } else {
        int program;
        register int offset __asm__("$5");
        ctx->channels = sequence;
        t->channel = t->field50 & 15;
        table = ((BankHeader *)ctx->data)->programs;
        program = ctx->channels[t->channel * 16 + 0x12];
        offset = table[program + 1];
        ctx->bank = (u8 *)table + offset;
        ctx->program = ctx->bank + 8;
        if (t->field50 < 0xa0 && (offset == 0xffff || program > table[0] ||
            ((BankHeader *)ctx->data)->handle == -1)) {
            t->position += 3;
            result = 0;
        }
    }
    return result;
}
