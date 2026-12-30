#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"

typedef struct {
    u8 pad0[0x50];
    Pair64 names[4];
} Entry;
s32 func_0024A170(s128);
Entry *func_0024B0B8(s128 *);
extern s128 D_0048CC70[];

Pair64 func_00246848(s32 kind) {
    Entry *entry = func_0024B0B8(D_0048CC70);

    func_0024A170(D_0048CC70[0]);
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
