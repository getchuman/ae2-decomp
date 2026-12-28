#include "common.h"

/* Entry size inferred from the index stride. */
typedef struct { s32 value; u8 pad[8]; } Entry;
/* matching device: one stride suffices to mark the table as large. */
TABLE_IN_THIS_FILE(D_004D6070, 0xC);
extern Entry D_004D6070[];

s32 func_002D3D30(s32 index) {
    return D_004D6070[index].value;
}
