#include "common.h"

typedef struct {
    u8 *data;
    s32 pad, head, count, extra[2], stride, capacity;
} Queue;

extern s32 func_001AA638(Queue *);

u8 *func_001AA5D8(Queue *q) {
    s32 i, head, count;
    if (func_001AA638(q)) {
        return 0;
    }
    head = *(volatile s32 *)&q->head;
    count = *(volatile s32 *)&q->count;
    i = (head - count + q->capacity) % q->capacity;
    return q->data + q->stride * i;
}
