#include "sound_tracks.h"

SoundState *func_00378A58(void);

int func_0037A4E8(int group, int priority, int bank) {
    SoundState *state;
    int i;
    int index;
    int first, second;
    u32 age1, age2;
    Voice *v;

    state = func_00378A58();
    first = -1;
    age1 = -1;
    second = -1;
    age2 = -1;
    if (group) {
        for (i = 0; i < 48; i++) {
            index = state->cursor % 48;
            v = func_00378A08(index);
            if (!(v->flags & 0x100) && v->kind == 2 && v->group == group && v->bank == bank)
                return index;
            state->cursor++;
        }
    }
    for (i = 0; i < 48; i++) {
        index = state->cursor % 48;
        v = func_00378A08(index);
        if (!(v->flags & 0x100) && v->kind == 0)
            return index;
        state->cursor++;
    }
    for (i = 0; i < 48; i++) {
        index = state->cursor % 48;
        v = func_00378A08(index);
        if (!(v->flags & 0x100)) {
            if (v->kind == 1) {
                if (v->age < age1) {
                    first = index;
                    age1 = v->age;
                }
            } else if (v->kind == 2 && v->priority <= priority && v->age < age2) {
                second = index;
                age2 = v->age;
            }
        }
        state->cursor++;
    }
    if (first != -1)
        return first;
    if (second != -1)
        return second;
    return -1;
}
