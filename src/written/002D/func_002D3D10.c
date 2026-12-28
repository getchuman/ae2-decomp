#include "common.h"

/* Same 12-byte rows as func_002D3D30. */
typedef struct { s32 value; s32 unk4; s32 unk8; } Entry;

/* matching device: one stride marks the table as large. */
TABLE_IN_THIS_FILE(D_004D6070, 0xC);
extern Entry D_004D6070[];

s32 func_002D3D10(s32 index) {
    return D_004D6070[index].unk4;
}

s32 func_002D3D80(s32 index) {
    return D_004D6070[index].unk8;
}
