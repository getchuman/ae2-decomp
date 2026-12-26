#include "eh_frame.h"

static inline int compare(FrameEntry *a, FrameEntry *b)
{
    return a->start - b->start;
}

void func_003902B0(EntryVector *linear, EntryVector *erratic)
{
    u32 i;
    u32 j = erratic->count;
    if (j) {
        i = linear->count;
        while (j) {
            FrameEntry *entry = erratic->data[--j];
            while (i && compare(linear->data[i - 1], entry) > 0) {
                linear->data[i + j] = linear->data[i - 1];
                --i;
            }
            linear->data[i + j] = entry;
        }
        linear->count += erratic->count;
    }
}
