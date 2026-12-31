#include "common.h"

typedef struct {
    u8 pad[0x51];
    u8 count;
    u8 pad2[6];
    s32 offset;
} Header;

extern Header *D_00536378;
extern u8 *D_00536364;

void pack_index_kinds(u8 *table) {
    s32 i;
    u8 *p = D_00536364 + D_00536378->offset;
    for (i = 0; i < 256; i++) {
        table[i] = 0xFF;
    }
    for (i = 0; i < D_00536378->count; i++) {
        table[p[i * 0x60 + 0x5B]] = i;
    }
}
