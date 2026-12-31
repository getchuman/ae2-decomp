#include "common.h"
#include "m2c_macros.h"
typedef struct { u8 b[0x40540]; } Frame;
void DIntr(void);
void EIntr(void);
typedef struct {
    s32 f0;
    s32 blocks;
    volatile s32 head;
    volatile s32 used;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 count;
} Ring;

void voBufIncCount(Ring *arg0) {
    DIntr();
    *(s32 *) (arg0->head * 0x40540 + arg0->blocks) = 3;
    arg0->used++;
    arg0->head = (arg0->head + 1) % arg0->count;
    EIntr();
}
