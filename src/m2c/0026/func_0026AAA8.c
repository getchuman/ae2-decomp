#include "common.h"
#include "handle.h"
#include "mmi.h"

s32 WinGetLocalMem(Handle);
s128 func_0026B370(Handle);
s32 window_is_none(s128);
void func_0026B408(Handle, s128);
typedef struct { u8 p[0x180]; Handle h; s8 f; } No;

void func_0026AAA8(Handle a, Handle b) {
    No *n = (No *) WinGetLocalMem(a);
    window_is_none(*(s128 *) &b);
    n->f = 1;
    n->h = b;
    func_0026B408(a, func_0026B370(b));
}
