#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "any_field.h"

s32 window_exists(Handle *);
Handle window_none(void);
void *WinGetLocalMem(Handle *);
Handle ene_make(s32);

/* Puts a new handle into the first free place of the list. */
Handle func_0025D780(u8 *self, s32 kind, s32 owner) {
    Handle *slots = (Handle *) (self + 0x3AF70);
    s32 i;

    for (i = 0; i < 32; i++) {
        if (window_exists(&slots[i]) != 1) {
            Handle handle;

            handle = slots[i] = ene_make(kind);
            M2C_FIELD(WinGetLocalMem(&handle), AnyField *, 0x84).w = owner;
            return slots[i];
        }
    }
    return window_none();
}
