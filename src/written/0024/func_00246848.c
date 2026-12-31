#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"

typedef struct {
    u8 pad0[0x50];
    Pair64 names[4];
} Entry;
s32 window_is_none(s128);
Entry *WinGetLocalMem(s128 *);
extern s128 D_0048CC70[];

Pair64 func_00246848(s32 kind) {
    Entry *entry = WinGetLocalMem(D_0048CC70);

    window_is_none(D_0048CC70[0]);
    switch (kind) {
    case 0:
        return entry->names[2];
    case 1:
        return entry->names[3];
    case 2:
        return entry->names[1];
    case 3:
        return entry->names[0];
    }
    return entry->names[2];
}
