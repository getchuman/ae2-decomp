#include "sound_sequences.h"

/* matching device: the track lookup only computes the address of the selected entry. */
Track *func_00378A30(int) __attribute__((pure));
int func_0037D438(int arg, int program, int note)
{
    int bank = arg & 0x7f;
    int result = -1;
    Track *t;
    int i;
    if ((u32)(bank - 1) >= 127 || program < 0 || program > 127 || note < 0 || note > 127)
        goto end;
    t = func_00378A30(0);
    for (i = 0; i < 48; ++i, ++t) {
        t->flags |= 0x2000;
        if (!(t->flags & 15)) {
            SoundState *state = func_00378A58();
            Bank *b = func_00378A68(bank);
            BankHeader *h = b->header;
            u16 *table = h->table;
            unsigned start;
            u8 *data;
            if (!b->loaded || h->magic != 0x64685353 || h->offset == -1 || table == (u16 *)-1 ||
                table[0] < program || (table[program + 1]) == 0xffff ||
                table[start = table[program + 1] / 2] < note) {
                t->flags &= ~0x2000;
                return result;
            }
            data = (u8 *)table + table[start + note + 1];
            t->tempo = 120;
            t->bank = bank;
            t->program = program;
            t->note = note;
            t->index = i;
            t->flags |= 12;
            t->sequence = data;
            t->volume = 0x1000;
            t->left = 0x1000;
            t->right = 0x1000;
            t->step = 0x1e0000 / state->rate;
            if (arg & 0x8000)
                t->flags |= 0x1000;
            result = i;
        }
        t->flags &= ~0x2000;
        if (result != -1)
            break;
    }
end:
    return result;
}
