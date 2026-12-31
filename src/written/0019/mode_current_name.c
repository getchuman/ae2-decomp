#include "common.h"
#include "game.h"

/* Same mode table and index as mode_change_update and mode_current. */
typedef struct {
    s32 unk0;
    void (*start)();
    s32 unk8;
    void (*stop)(s32);
    s32 unk10;
} Mode;

/* matching device: one row is enough to mark the table as large. */
TABLE_IN_THIS_FILE(D_003DD030, 0x14);
extern Mode D_003DD030[];

s32 mode_current_name(void) {
    return D_003DD030[D_003B20A0.mode].unk0;
}
