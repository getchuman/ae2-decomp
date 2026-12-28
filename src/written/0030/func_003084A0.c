#include "common.h"

/* Entry size inferred from the index stride. */
typedef struct { s32 value; u8 pad[28]; } Entry;
/* matching device: one stride suffices to mark the table as large. */
TABLE_IN_THIS_FILE(D_004D77EC, 0x20);
extern Entry D_004D77EC[];

s32 func_003084A0(s32 index) {
    return D_004D77EC[index].value;
}
