#include "common.h"
#include "mmi.h"

typedef struct {
    u8 pad0[0x10];
    s128 name;
} Owner;
typedef struct {
    Owner *owner;
    u8 pad4[0x1F4];
    s32 pos;
} Reader;

/* The next character of the name. Starts again at the front after the last one. */
s32 func_001E7650(Reader *self) {
    s128 name = self->owner->name;
    s32 c = vec_from_byte(name, self->pos);

    if (self->pos != 15 && vec_from_byte(name, self->pos + 1) != 0) {
        self->pos++;
    } else {
        self->pos = 0;
    }
    return c;
}
