#include "common.h"
typedef struct { s32 size; s32 count; u8 *rd; u8 *wr; u8 buf[1]; } Q;
extern Q D_00614D40;
Q *QueueInit(s32 size) {
    D_00614D40.size = size; D_00614D40.count = 0; D_00614D40.rd = D_00614D40.wr = D_00614D40.buf; return &D_00614D40;
}
