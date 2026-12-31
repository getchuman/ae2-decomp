#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    Handle window;
    u16 open;
    u8 pad14[0x1C];
    s32 unk30;
    u8 pad34[0xC];
    Handle memory;
} FontStyle;

typedef struct Text Text;

Handle func_00249DA0(s32, const void *);
Text *win_memory_checked(Handle *, const void *, s32, const void *);
void func_0023AEA8(Text *, Handle *);
s32 win_post(Handle *, s128, s128);
extern const char D_00519430[], D_00535528[], D_00535558[];
extern VecUnion D_00519450[];

void CFontStyle_OnOpen(FontStyle *self) {
    if (self->open == 0) {
        self->open = 1;
        /* A vector that nothing uses: only its nop is left in the game. */
        vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        self->unk30 = 0;
        self->memory = func_00249DA0(0x40, D_00535558);
        win_memory_checked(&self->memory, D_00535528, EUROPE(0xCE6, 0xCE5), D_00519430);
        func_0023AEA8(win_memory_checked(&self->memory, D_00535528, EUROPE(0xCE9, 0xCE8), D_00519430), &self->window);
        win_post(&self->window, D_00519450[0].v, 0);
    }
}
