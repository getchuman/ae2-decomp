#include "common.h"

typedef enum { STOPPED, FILLING, RUNNING, PAUSED } RingMode;
typedef struct {
    RingMode mode;
    u8 pad[44];
    s32 data, end, used, size;
    s32 unknown;
    s32 output, capacity, pos;
    s32 pad50;
    s32 written;
} Ring;

void func_001B70E8(void);
void func_001B7100(void);
s32 func_0037E1A0(s32);
void func_001A6230(s32 *, s32 *, s32 *, s32 *, Ring *, s32);
s32 func_001A62F8(s32, s32, s32, s32, s32, s32, s32, s32);

s32 func_001A6080(Ring *r) {
    s32 dest, len, dest2, len2;
    s32 end, offset, bytes, first, second;
    s32 copied = 0;
    s32 used, data, source, size;
    s32 newPos;
    s32 capacity;
    s32 remaining;

    /* The sole caller, func_001A5548, passes the ring at D_003DF698.
     * Its mode is restricted to 0..3 by the setters in 001A5BC8, 001A5EE0,
     * 001A5FE8, 001A5E58 and 001A5DF0. Only the two active modes reach
     * the transfer, and both initialize all four destination fields. */
    switch ((s32)r->mode) {
    case STOPPED:
        return 0;
    case FILLING:
        dest = r->output + r->written % r->capacity;
        len = r->capacity - r->written;
        dest2 = 0;
        len2 = 0;
        break;
    case RUNNING:
        func_001B70E8();
        end = func_0037E1A0(0);
        func_001B7100();
        func_001A6230(&dest, &len, &dest2, &len2, r, end);
        break;
    case PAUSED:
        return 0;
    }

    used = r->used;
    size = r->size;
    offset = (r->end - used + size) % size;
    data = r->data;
    source = data + offset;
    bytes = used / 1024 * 1024;
    first = size - offset;
    if (bytes < first) {
        first = bytes;
    }
    second = bytes - first;
    if (len + len2 >= 1024 && first + second >= 1024) {
        copied = func_001A62F8(dest, len, dest2, len2, source, first, data, second);
    }

    newPos = r->pos + copied;
    capacity = r->capacity;
    remaining = r->used - copied;
    r->used = remaining;
    r->written += copied;
    r->pos = newPos % capacity;
    return copied;
}
