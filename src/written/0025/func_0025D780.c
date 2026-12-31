#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "any_field.h"

s32 func_00249F10(Handle *);
Handle func_0024A150(void);
void *func_0024B0B8(Handle *);
Handle func_0025E480(s32);

/* Puts a new handle into the first free place of the list. */
Handle func_0025D780(u8 *self, s32 kind, s32 owner) {
    Handle *slots = (Handle *) (self + 0x3AF70);
    s32 i;

    for (i = 0; i < 32; i++) {
        if (func_00249F10(&slots[i]) != 1) {
            Handle handle;

            handle = slots[i] = func_0025E480(kind);
            M2C_FIELD(func_0024B0B8(&handle), AnyField *, 0x84).w = owner;
            return slots[i];
        }
    }
    return func_0024A150();
}
