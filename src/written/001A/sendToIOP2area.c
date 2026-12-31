#include "common.h"

s32 sendToIOP(s32, s32, s32);

s32 sendToIOP2area(s32 dst, s32 capacity, s32 dst2, s32 capacity2, s32 src, s32 len, s32 src2, s32 len2) {
    s32 total = len + len2;
    s32 space = capacity + capacity2;
    s32 excess;
    s32 room;

    if (total > space) {
        excess = total - space;
        if (excess >= len2) {
            len -= excess - len2;
            len2 = 0;
            total = len;
        } else {
            len2 -= excess;
            total = len + len2;
        }
    }
    room = capacity - len;
    if (len >= capacity) {
        sendToIOP(dst, src, capacity);
        sendToIOP(dst2, src + capacity, len - capacity);
        sendToIOP(dst2 + len - capacity, src2, len2);
    } else if (room <= len2) {
        sendToIOP(dst, src, len);
        sendToIOP(dst + len, src2, room);
        sendToIOP(dst2, src2 + capacity - len, len2 - room);
    } else {
        sendToIOP(dst, src, len);
        sendToIOP(dst + len, src2, len2);
    }
    return total;
}
