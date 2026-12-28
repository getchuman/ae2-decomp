#include "common.h"
#include "pair64.h"
typedef struct { u8 pad[0x80]; s128 unk80; } Entry;
Entry *func_00249FA0(Pair64 *, void *, s32, void *);
void WinChkValid(Pair64 *);
extern char D_0051AB10[];
extern char D_005355F0[];

s128 WinGetGroupName(Pair64 *arg0) {
    Pair64 key = *arg0;
    Entry *entry = func_00249FA0(&key, D_005355F0, 0x5A8, D_0051AB10);

    WinChkValid(&key);
    return entry->unk80;
}
