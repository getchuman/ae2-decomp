#include "common.h"

/* The index is four minus the word at offset 0x438. */
typedef struct { u8 pad[0x438]; s32 index; } Record;

/* matching device: size hint for indices zero through four. */
TABLE_IN_THIS_FILE(D_0048E2C0, 0x14);
extern s32 D_0048E2C0[];

s32 func_00263630(Record *record) {
    return D_0048E2C0[4 - record->index];
}
