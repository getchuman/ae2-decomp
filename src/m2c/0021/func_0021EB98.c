#include "common.h"
#include "handle.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x234];
    s32 count;
    u8 pad238[8];
    Handle items[64];
} Owner;

Handle func_0024A150(void);

void func_0021EB98(Owner *self) {
    u32 i;

    self->count = 0;
    for (i = 0; i < 64; i++) {
        self->items[i] = func_0024A150();
    }
}
