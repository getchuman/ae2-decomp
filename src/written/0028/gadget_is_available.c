#include "common.h"

/* Entry size inferred from the index stride. */
typedef struct { s8 value; u8 pad[95]; } Entry;
/* matching device: one stride suffices to mark the table as large. */
TABLE_IN_THIS_FILE(D_004D12D3, 0x60);
extern Entry D_004D12D3[];

s32 gadget_is_available(s32 index) {
    return D_004D12D3[index].value;
}
