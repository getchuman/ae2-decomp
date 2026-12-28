#include "common.h"
typedef struct { s64 a, b; } Pair;
typedef struct { u8 pad[0xc0]; s128 unk80; } Entry;
Entry *func_00249FA0(Pair *, void *, s32, void *);
void WinChkValid(Pair *);
extern char D_0051AB78[];
extern char D_005355F0[];

s128 WinGetSizeView(Pair *arg0) {
    Pair key = *arg0;
    Entry *entry = func_00249FA0(&key, D_005355F0, 0x636, D_0051AB78);

    WinChkValid(&key);
    return entry->unk80;
}
