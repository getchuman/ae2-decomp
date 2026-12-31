#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct {
    s128 name;
    void (*callback)(void *);
    s32 pad14[3];
} Handler; /* size 0x20 */
typedef struct {
    u8 pad0[0x50];
    s32 offset;
    u8 pad54[5];
    u8 handler;
    u8 pad5A[6];
} Entry; /* size 0x60 */
typedef struct {
    u8 pad0[0x58];
    s32 offset;
    u8 *base;
} Header;
extern Handler D_0053B840[];
extern Header *D_00536378;
extern u8 *D_00536364;
void pack_index_kinds(u8 *);

void pack_run_handlers(void) {
    Entry *entries = (Entry *)(D_00536364 + D_00536378->offset);
    u8 lookup[256];
    s32 i;

    pack_index_kinds(lookup);
    for (i = 0; i < 256; i++) {
        if (lookup[i] != 0xFF) {
            Entry *entry = &entries[lookup[i]];

            if (entry->handler != 0xFF) {
                D_0053B840[entry->handler].callback(D_00536378->base + entry->offset);
            }
        }
    }
}
