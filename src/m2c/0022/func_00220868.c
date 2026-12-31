#include "common.h"
#include "handle.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x20];
    Handle handle;
} Owner;

void mc_command_kill(Handle *);
s32 window_exists(Handle *);
Handle window_none(void);

void func_00220868(Owner *self) {
    if (window_exists(&self->handle) != 0) {
        mc_command_kill(&self->handle);
    }
    self->handle = window_none();
}
