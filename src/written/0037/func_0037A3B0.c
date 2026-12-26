#include "sound_sequences.h"

int func_0037A3B0(int slot)
{
    SoundState *state = func_00378A58();
    int i, index;
    Voice *v;
    u32 oldest = -1;
    int choice = -1;

    for (i = 0; i < 48; ++i, ++state->cursor) {
        index = state->cursor % 48;
        v = func_00378A08(index);
        if (!(v->flags & 0x100) && !v->kind)
            return index;
    }
    for (i = 0; i < 48; ++i, ++state->cursor) {
        index = state->cursor % 48;
        v = func_00378A08(index);
        if (!(v->flags & 0x100) && v->kind == 1 && v->age < oldest) {
            choice = index;
            oldest = v->age;
        }
    }
    return choice;
}

int func_0037AA28(int index, Track *track)
{
    Voice *v = func_00378A08(index);
    SoundState *s = func_00378A58();
    s64 gain;
    u64 pan;
    s16 left, right;

    gain = ((s64)v->field16 * v->field1C) * ((s64)v->field22 * v->field1A);
    gain *= (s64)v->field18 * v->field1E;
    pan = v->field20;
    left = (gain * (s64)(pan >> 8) * track->left) >> 46;
    right = (gain * (s64)(pan & 255) * track->right) >> 46;
    if (s->mono == 1) {
        left = left < 0 ? -left : left;
        right = right < 0 ? -right : right;
        if (left > right)
            right = left;
        else
            left = right;
    }
    left = (left & 0xffff) >> 1;
    right = (right & 0xffff) >> 1;
    if (v->field2E) {
        left = (v->field2E << 8) | (left >> 7);
        right = (v->field2E << 8) | (right >> 7);
    }
    func_00378FC0(1, index, left, right);
    return 0;
}
