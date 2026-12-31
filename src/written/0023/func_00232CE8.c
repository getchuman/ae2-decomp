#include "common.h"

/* The start of the dance game's state. The names are guesses. */
typedef struct {
    s32 flags;
    u8 pad4[12];
    s64 kind;                  /* 0x10 */
} Dance;

/* The function returns nothing for other kinds; its result is not used. */
static inline s32 is_first(s32 kind) {
    if (kind == 0) {
        return 1;
    }
}

static inline s32 is_known(Dance *self) {
    if ((self->flags >> 1) & 3) {
        s64 kind = self->kind;

        switch (kind) {
        case 1:
        case 4:
            return 1;
        default:
            return is_first(kind);
        }
    }
    return 0;
}

/* Asks for the kind and does nothing with the answer: what is left of a check, perhaps of one that printed something. */
void func_00232CE8(Dance *self) {
    is_known(self);
}
