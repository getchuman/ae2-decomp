#include "common.h"

/* Entry size inferred from the index stride. */
typedef struct { s16 value; u8 pad[62]; } Entry;
extern s32 D_00534804;
/* matching device: one stride suffices to mark the table as large. */
TABLE_IN_THIS_FILE(D_003DF1F0, 0x40);
extern Entry D_003DF1F0[];

s32 movie_has_captions(void) {
    return D_003DF1F0[D_00534804].value;
}
