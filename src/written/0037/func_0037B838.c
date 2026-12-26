#include "sound_sequences.h"

void func_0037CAC8(int, int);
void func_0037CAF0(int, int, int);
void func_0037CB48(int, int);
void func_0037CB20(int, int);

void func_0037B838(Track *t)
{
    Context *ctx = func_00378AC8();
    Voice *v = func_00378A08(0);
    int i;

    switch (t->parameter) {
    case 0:
        t->repeat = ctx->event[2];
        t->parameter = 0;
        goto done;
    case 4:
        ((u16 *)ctx->program)[3] &= 0xff;
        ((u16 *)ctx->program)[3] |= (127 - ctx->event[2]) << 8;
        break;
    case 5:
        ((u16 *)ctx->program)[3] &= 0xff;
        ((u16 *)ctx->program)[3] |= ((127 - ctx->event[2]) << 8) | 0x8000;
        break;
    case 6:
        ((u16 *)ctx->program)[3] &= 0xff0f;
        ((u16 *)ctx->program)[3] |= ((127 - ctx->event[2]) >> 3) << 4;
        break;
    case 7:
        ((u16 *)ctx->program)[3] &= 0xfff0;
        ((u16 *)ctx->program)[3] |= ctx->event[2] >> 3;
        break;
    case 8:
        ((u16 *)ctx->program)[4] &= 0x3f;
        ((u16 *)ctx->program)[4] |= (127 - ctx->event[2]) << 6;
        ((u16 *)ctx->program)[4] |= 0x4000 - t->sustainMode;
        break;
    case 9:
        ((u16 *)ctx->program)[4] &= 0x3f;
        ((u16 *)ctx->program)[4] |= (127 - ctx->event[2]) << 6;
        ((u16 *)ctx->program)[4] |= 0x8000;
        ((u16 *)ctx->program)[4] |= 0x4000 - t->sustainMode;
        break;
    case 10:
        ((u16 *)ctx->program)[4] &= 0xffc0;
        ((u16 *)ctx->program)[4] |= (127 - ctx->event[2]) >> 2;
        break;
    case 11:
        ((u16 *)ctx->program)[4] &= 0xffc0;
        ((u16 *)ctx->program)[4] |= ((127 - ctx->event[2]) >> 2) | 0x20;
        break;
    case 12:
        if (ctx->event[2] > 64)
            t->sustainMode = 0x4000;
        else
            t->sustainMode = 0;
        break;
    case 15:
        func_0037CAC8(0, ctx->event[2]);
        func_0037CAC8(1, ctx->event[2]);
        goto done;
    case 16:
        func_0037CAF0(0, ctx->event[2], ctx->event[2]);
        func_0037CAF0(1, ctx->event[2], ctx->event[2]);
        goto done;
    case 17:
        func_0037CB48(0, ctx->event[2]);
        func_0037CB48(1, ctx->event[2]);
        goto done;
    case 18:
    case 19:
        func_0037CB20(0, ctx->event[2]);
        func_0037CB20(1, ctx->event[2]);
        goto done;
    }
    for (i = 0; i < 48; ++i, ++v) {
        if (v->kind == 1 && v->channel == t->channel && v->track == t->index &&
            (t->target == 255 || v->slot == t->target)) {
            func_00378FC0(2, i, ((u16 *)ctx->program)[3], ((u16 *)ctx->program)[4]);
        }
    }
done:
    t->position += 3;
}
