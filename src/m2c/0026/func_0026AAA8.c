#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "version.h"

s32 WinGetLocalMem(Handle);
s128 func_0026B370(Handle);
s32 window_is_none(s128);
void func_0026B408(Handle, s128);
typedef struct { u8 p[BY_VERSION(0x180, 0x190)]; Handle h; TYPE_BY_VERSION(s8, s16) f; } No;

void func_0026AAA8(Handle a, Handle b) {
    No *n = (No *) WinGetLocalMem(a);
    window_is_none(*(s128 *) &b);
    n->f = 1;
    n->h = b;
    func_0026B408(a, func_0026B370(b));
}
