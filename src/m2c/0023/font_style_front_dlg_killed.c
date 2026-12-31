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

void window_close(Handle *);
s32 window_exists(Handle *);
Handle window_none(void);
void window_kill(Handle *);

void font_style_front_dlg_killed(Owner *self) {
    if (self->active == 1 && self->unk30 != 0) {
        window_kill(&self->window);
        self->unk30 = 0;
        self->active = 0;
        if (window_exists(&self->handle) != 0) {
            window_close(&self->handle);
            self->handle = window_none();
        }
    }
}
