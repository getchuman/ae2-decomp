#include "common.h"

extern float fabsf(float);

typedef struct {
    u8 active;
    f32 value;
} Entry;
typedef struct {
    s32 unk0[8];
    Entry entries[0x400];
} Table;

/* matching device: the values of all entries, seen from the first value on. */
typedef struct {
    f32 value;
    s32 unk4;
} Value;

static inline Entry *entry_at(Table *self, s32 i) {
    return &self->entries[i];
}

static inline f32 *value_at(Value *values, s32 i) {
    return &values[i].value;
}

/* Takes the first active entry with this value out of the table. */
void func_00234530(Table *self, f32 value) {
    s32 found = -1;
    s32 i = 0;
    s32 one = 1; /* matching device: the constant is set in front of the pointer. */
    Value *values = (Value *) &self->entries[0].value;

    for (; i < 0x400; i++) {
        if (entry_at(self, i)->active == one && !(fabsf(value - *value_at(values, i)) >= 0.2f)) {
            found = i;
            i = 0x400;
        }
    }
    if (found != -1) {
        s32 j;

        for (j = found; j < 0x3FF; j++) {
            self->entries[j] = self->entries[j + 1];
        }
    }
}
