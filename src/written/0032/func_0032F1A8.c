#include "common.h"

/* Same 16-byte table as func_0032F0A8. */
typedef struct { s32 key; s32 value; s32 a; s32 b; } Entry;
/* matching device: 28 entries as in func_0032F0A8. */
TABLE_IN_THIS_FILE(D_004DDA08, 0x1C0);
extern Entry D_004DDA08[];

s32 func_0032F1A8(s32 index) {
    return D_004DDA08[index].b;
}

s32 func_0032F1C0(s32 index) {
    return D_004DDA08[index].key;
}
