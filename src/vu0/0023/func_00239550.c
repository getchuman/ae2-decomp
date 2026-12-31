#include "common.h"
#include "handle.h"
#include "vu0.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x250];
    s128 unk250;
    s32 unk260;
    u8 pad264[0xC];
    Handle handles[1000];
    s8 states[1000];
    s32 counts[1000];
    s32 unk5478;
    s32 unk547C;
    s32 unk5480;
    u8 pad5484[4];
    s32 unk5488;
} Owner;

Handle func_0024A150(void);

void func_00239550(Owner *self) {
    Handle *handles = self->handles;
    s8 *states = self->states;
    s32 *counts = self->counts;
    s32 i;

    self->unk5488 = 0;
    self->unk260 = 0;
    for (i = 0; i < 1000; i++) {
        Handle handle = func_0024A150();

        *counts++ = 0;
        copy_handle(handles, &handle);
        handles++;
        *states++ = 'a';
    }
    self->unk250 = vec_unit_w();
    self->unk5478 = 0;
    self->unk547C = 0;
    self->unk5480 = 0;
}
