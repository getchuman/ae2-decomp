#include "common.h"

typedef struct {
    s64 pts, dts;
    s32 pos, len;
} Stamp;

typedef struct {
    u8 *data;
    s128 *tags;
    s32 count;
    s32 start, size, bytes;
    u8 pad[0x2C];
    s32 active;
    u8 reserved[8];
    Stamp *stamps;
    s32 numStamps, used, next;
} Video;

s32 func_001AA028(Video *video, Stamp *input) {
    /* Matching devices: retain the ring base and live offsets in their
     * allocated registers. Volatile writes preserve stamp reset order. */
    register s32 used __asm__("$5");
    s32 position;
    s32 capacity;
    s32 bytes;
    s32 skip;
    s32 newCount;
    register Stamp *stamps __asm__("$3");
    register s32 start __asm__("$3");
    s32 remaining;
    s32 nextLength;
    s32 length;
    s32 index;
    s32 more;
    Stamp *stamp;
    register s32 delta __asm__("$4");

    s32 current = video->next;

    more = 1;
    used = video->used;
    capacity = video->numStamps;
    index = (current - used + capacity) % capacity;
    bytes = video->count << 0xB;
    if (used > 0) {
        stamps = video->stamps;
        stamp = &stamps[index];
        length = stamp->len;
        if ((length != 0) && (input->len != 0)) {
            register Stamp *ring __asm__("$25") = stamps;
            register s64 empty __asm__("$15") = -1;
            __asm__("" : "+r"(ring));
            do {
                register s32 sum __asm__("$2");
                position = stamp->pos;
                start = input->pos;
                delta = (position + bytes) - start;
                sum = start + input->len;
                skip = sum - position;
                if (length < skip) {
                    skip = length;
                }
                remaining = length - skip;
                if ((delta % bytes) < input->len) {
                    stamp->pos = (position + skip) % bytes;
                    stamp->len = remaining;
                    if (remaining == 0) {
                        if (stamp->pts >= 0) {
                            ((volatile Stamp *)stamp)->len = 0;
                            stamp->pos = 0;
                            stamp->pts = empty;
                            ((volatile Stamp *)stamp)->dts = empty;
                        }
                        newCount = video->used - 1;
                        video->used = (s32) ((newCount < 0) ? 0 : newCount);
                    }
                } else {
                    more = 0;
                }
                index = (s32) (index + 1) % video->numStamps;
                if (more != 0) {
                    stamp = &ring[index];
                    nextLength = stamp->len;
                    length = nextLength;
                    if ((nextLength != 0) && (input->len != 0)) {
                        continue;
                    }
                }
                break;
            } while (1);
        }
    }
    return 0;
}
