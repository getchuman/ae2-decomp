#include "common.h"

/* Same mode table and index as func_0019B9C0 and func_0019BB00. */
typedef struct {
    s32 unk0;
    void (*start)();
    s32 unk8;
    void (*stop)(s32);
    s32 unk10;
} Mode;

extern s32 D_003B20D4[];
/* matching device: one row is enough to mark the table as large. */
TABLE_IN_THIS_FILE(D_003DD030, 0x14);
extern Mode D_003DD030[];

s32 func_0019BB40(void) {
    return D_003DD030[D_003B20D4[0]].unk0;
}
