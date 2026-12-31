#include "common.h"
#include "game.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

/* Only in the Japanese version. */
#ifdef VERSION_SCPS_15025
/* The names are guesses. */
typedef struct {
    u8 pad0[0x10];
    Handle window;             /* 0x10 */
    u8 pad20[0x66];
    u16 centered;              /* 0x86 */
    u8 pad88[0xC];
    s32 columns;               /* 0x94 */
    s32 lines;                 /* 0x98 */
    u8 pad9C[0x1A8];
    f32 shift;                 /* 0x244 */
} Message;

s128 WinGetSize(Handle *);
void WinSetMargin(Handle *, s128);
extern f32 D_JP_005105EC;

/* Puts the text of a message into the middle of its window. */
void func_JP_00233548(Message *self) {
    if (self->centered == 1) {
        f32 width = D_003B20A0.width_ratio * 0.0455f;
        f32 height = 0.0785f;
        VecUnion size;
        f32 x;
        f32 y;

        size.v = WinGetSize(&self->window);
        y = (size.f[1] - self->lines * height) * 0.5f + D_JP_005105EC;
        x = (size.f[0] - width * self->columns) * 0.5f;
        WinSetMargin(&self->window, vec_add(vec_set(x, y, x, y), vec_set(0.0f, self->shift, 0.0f, 0.0f)));
    }
}
#endif
