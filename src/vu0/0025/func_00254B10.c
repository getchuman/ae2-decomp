#include "common.h"
#include "handle.h"
#include "mmi.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x3AC20];
    s64 unk3AC20;
    u8 pad3AC28[0x108];
    Handle picture;
    u8 pad3AD40[0x2458];
    s32 unk3D198;
} Owner;

Handle func_0024A150(void);
Handle func_0026D4B0(void);
void func_0026D550(Handle *, s128);

void func_00254B10(Owner *self) {
    self->unk3AC20 = 0x7E091;
    if (self->unk3D198 == 0) {
        self->picture = func_0026D4B0();
        func_0026D550(&self->picture, vec_set(0.5f, 0.17f, 0.0f, 0.0f));
    } else {
        self->picture = func_0024A150();
    }
}
