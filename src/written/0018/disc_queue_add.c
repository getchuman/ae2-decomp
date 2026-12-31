#include "common.h"

typedef struct {
    s32 type;
    u8 pad[0x104];
    s32 arg;
    u8 rest[0x14];
} Entry;

extern Entry D_00536A20[];
extern s32 D_00536318;
extern s32 D_0053631C;
void disc_update(void);
void disc_request_clear(Entry *);

void disc_queue_add(s32 type, s32 arg) {
    Entry *entry = &D_00536A20[D_00536318];

    D_00536318 = (D_00536318 + 1) % 16;
    while (D_00536318 == D_0053631C) {
        disc_update();
    }
    disc_request_clear(entry);
    entry->type = type;
    entry->arg = arg;
}
