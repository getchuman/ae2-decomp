#include "common.h"
#include "version.h"

typedef struct {
    s32 words[12];
} Entry; /* size 0x30 */
void draw_offset_init(Entry *, s32, s32, s32, s32, s32);
extern Entry D_003DD5D0[];
extern s32 D_00534730[2];

void draw_offset_update(s32 mode) {
    Entry *entry = &D_003DD5D0[D_00534730[1] & 1];

    draw_offset_init(entry, 0x800, 0x800, 0x200, SCREEN_HEIGHT, mode < 0 ? -1 : D_00534730[0] ^ 1);
}
