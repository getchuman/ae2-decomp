/* Adapted from ae3-decomp for the earlier controller interface. */
#include "common.h"

/* libpad2: scePad2Read */

typedef struct {
    s32 active;     /* 0x00 */
    s32 linked;     /* 0x04 */
    u8 pad08[0x08];
    u8 order[0x330 - 0x10]; /* 0x10 */
} Pad2Socket;

typedef struct {
    u8 pad00[2];
    u8 size;        /* 0x02 */
    u8 pad03;
    s32 valid;      /* 0x04 */
    u8 pad08[0x14];
    u8 data[0];     /* 0x1C */
} Pad2Side;

extern Pad2Socket D_0060A680[];

extern int scePad2LinkDriver(int socket);
extern Pad2Side *scePad2GetSide(int socket);
extern void *memcpy(void *dst, const void *src, u32 n);
extern int scePad2SetButtonOrder(u8 *p, u8 *order);

int scePad2Read(int socket, u8 *data)
{
    Pad2Side *s;

    if (D_0060A680[socket].active == 0)
        return -1;
    if (D_0060A680[socket].linked == 0) {
        if (scePad2LinkDriver(socket) < 0)
            return -1;
    }
    s = scePad2GetSide(socket);
    if (s->size != 0 && s->data != 0) {
        memcpy(data, s->data, s->size);
        scePad2SetButtonOrder(s->data + s->size, D_0060A680[socket].order);
    }
    if (s->valid == 0)
        return -1;
    return s->size;
}
