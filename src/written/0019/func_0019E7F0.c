#include "common.h"
#include "mmi.h"

typedef struct { s128 name; u8 pad[0x30]; } Entry;
extern Entry D_003B02A0[];

s32 func_0019E7F0(s128 name) {
    Entry *entry = D_003B02A0;
    s32 i;

    for (i = 0; i < 0x78; i++, entry++) {
        if (vec_equal(name, entry->name)) {
            return i;
        }
    }
    return -1;
}
