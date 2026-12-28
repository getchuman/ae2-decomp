/* Adapted from ae3-decomp for the earlier CD/DVD RPC interface. */
#include "common.h"

typedef struct {
    s32 size1;
    s32 size2;
    u8 *dest1;
    u8 *dest2;
    u8 buf1[0x40];
    u8 buf2[0x40];
} CdReadData;

extern s32 D_004E0F14;
void _sceCd_cd_callback(s32 *);

void _sceCd_cd_read_intr(void *data) {
    CdReadData *p = (CdReadData *)((u32)data | 0x20000000);
    s32 i;

    if (p->size1 > 0) {
        u8 *d = p->dest1;
        for (i = 0; i < p->size1; i++) {
            d[i] = p->buf1[i];
        }
    }
    if (p->size2 > 0) {
        u8 *d = p->dest2;
        for (i = 0; i < p->size2; i++) {
            d[i] = p->buf2[i];
        }
    }
    _sceCd_cd_callback(&D_004E0F14);
}
