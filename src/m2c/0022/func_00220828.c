#include "common.h"
#include "handle.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[8];
    Handle handle;
} Owner;

Handle func_0024A150(void);

void func_00220828(Owner *self) {
    self->unk14 = 0;
    self->handle = func_0024A150();
}
