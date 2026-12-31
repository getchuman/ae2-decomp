#include "common.h"
#include "handle.h"
#include "pair64.h"
typedef struct { u8 pad[0xc0]; s128 unk80; } Entry;
Entry *win_memory_checked(Pair64 *, void *, s32, void *);
void WinChkValid(Pair64 *);
extern char D_0051AB78[];
extern char D_005355F0[];

s128 WinGetSizeView(Handle key) {
    Entry *entry = win_memory_checked(&key, D_005355F0, 0x636, D_0051AB78);

    WinChkValid(&key);
    return entry->unk80;
}
