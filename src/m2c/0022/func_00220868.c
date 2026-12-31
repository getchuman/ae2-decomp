#include "common.h"
#include "handle.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x20];
    Handle handle;
} Owner;

void func_00218ED0(Handle *);
s32 func_00249F10(Handle *);
Handle func_0024A150(void);

void func_00220868(Owner *self) {
    if (func_00249F10(&self->handle) != 0) {
        func_00218ED0(&self->handle);
    }
    self->handle = func_0024A150();
}
