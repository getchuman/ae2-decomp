#include "sound_sequences.h"

extern u16 D_004E2BC8[];
/* matching device: both lookups only read bank data or compute its address. */
Bank *func_00378A68(int) __attribute__((pure));
void func_00378A88(int, int);
int func_00378AA0(int) __attribute__((pure));
s16 func_0037A9D8(s32, u32, s32, s32, s32, s32, s32);
int func_0037AA28(int, Track *);
int func_0037C0A0(int, int, int, int);

void func_00379908(void)
{
    int base, range;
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
                BankHeader *header;

                b = func_00378A68(t->bank);
                /* matching device: keep the pointer and following header load in order,
                   then use a0 for the header after checking that the bank is loaded. */
                __asm__("" : "+r"(b) : : "memory");
                header = b->header;
                __asm__("" : : : "$4");
                if (header && b->loaded) {
                    register BankHeader *h __asm__("$4") = header;
                    if (h->magic == 0x64685353 && h->field18 != -1) {
                        if (!h->modulation)
                            v->flags &= ~0x10;
                        else {
                            mod = (u8 *)h->modulation;
                            table = h->modulation;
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
            if (h && b->loaded && h->sequence && h->magic == 0x64685353) {
                u8 *sequence = h->sequence;
                sequence[0] = gain & 0x7f;
                func_00378A88(i, sequence[0]);
            }
        }
    }
}
