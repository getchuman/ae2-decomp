#include "common.h"

/* Float loads start at 0xC. func_001BAB78 uses 0x18 for a count. */
typedef struct { u8 pad[12]; f32 values[3]; u8 tail[0x18]; } Row;
extern Row *D_00536468;

f32 func_001BB3D8(s32 row, s32 index) {
    return D_00536468[row].values[index];
}
