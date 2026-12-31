#include "common.h"
#include "handle.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x10];
    u16 active;
    u8 pad12[0xE];
    Handle handle;
    u32 unk30;
    u8 pad34[0x102C];
    Handle window;
} Owner;

void func_00238590(Handle *);
s32 func_00249F10(Handle *);
Handle func_0024A150(void);
void func_0026B328(Handle *);

void func_0023AB50(Owner *self) {
    if (self->active == 1 && self->unk30 != 0) {
        func_0026B328(&self->window);
        self->unk30 = 0;
        self->active = 0;
        if (func_00249F10(&self->handle) != 0) {
            func_00238590(&self->handle);
            self->handle = func_0024A150();
        }
    }
}
