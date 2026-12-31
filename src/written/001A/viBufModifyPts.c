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

#define max(a, b) ((a) > (b) ? (a) : (b))

s32 viBufModifyPts(Video *video, Stamp *input) {
    s32 more = 1;
    s32 index = (video->next - video->used + video->numStamps) % video->numStamps;
    s32 size = video->count * 2048;

    if (video->used > 0) {
        while (more) {
            Stamp *stamp = &video->stamps[index];

            if (stamp->len == 0 || input->len == 0) {
                break;
            }
            if ((stamp->pos + size - input->pos) % size < input->len) {
                s32 skip = input->pos + input->len - stamp->pos;

                if (stamp->len < skip) {
                    skip = stamp->len;
                }
                stamp->pos = (stamp->pos + skip) % size;
                stamp->len -= skip;
                if (stamp->len == 0) {
                    if (stamp->pts >= 0) {
                        stamp->pts = -1;
                        stamp->dts = -1;
                        stamp->pos = 0;
                        stamp->len = 0;
                    }
                    video->used = max(video->used - 1, 0);
                }
            } else {
                more = 0;
            }
            index = (index + 1) % video->numStamps;
        }
    }
    return 0;
}
