#include "group_tracks.h"

typedef struct {
    s128 name;
    s32 offset;
    u8 pad[12];
} SourceTrack;

typedef struct {
    s32 unk, count;
    u8 pad[8];
    SourceTrack tracks[0];
} Source;

Track *func_001A3108(void);
void func_00347208(Track *, void *, s128);

void func_00346BD8(Source *source, s128 name)
{
    /* Matching device: keep separate traversal and group pointers, then
     * reuse the source registers for the track loop. Empty constraints
     * preserve setup before the call and the count load after the stores. */
    register Slot *base __asm__("$2") = D_005E7D90;
    Group *slot = &base->group;
    register Group *group __asm__("$19") = slot;
    register Source *data __asm__("$17") = source;
    s32 i;
    register s32 j __asm__("$20");
    register SourceTrack *start __asm__("$22");
    register SourceTrack *track __asm__("$16");
    Track *tracks;
    register s32 more __asm__("$2");
    register s32 offset __asm__("$17");

    for (i = 0; i < 16; i++) {
        if (!slot->active) {
            slot->active = 1;
            start = data->tracks;
            j = 0;
            slot->count = data->count;
            __asm__("" : : "r"(start), "r"(j));
            /* The retail stub returns zero. Keep the call and the original
             * track loop, even though it has no backing storage here. */
            tracks = func_001A3108();
            ((Slot *)((u8 *)slot - sizeof(s128)))->name = name;
            slot->tracks = tracks;
            __asm__("" ::: "memory");
            {
                s32 count = data->count;
                slot->unk = (s32)data;
                if (count <= 0) return;
            }
            track = start;
            offset = 0;
            do {
                func_00347208((Track *)((u8 *)group->tracks + offset),
                              (s128 *)source + track->offset, track->name);
                offset += sizeof(Track);
                j++;
                track++;
                more = j < source->count;
            } while (more);
            return;
        }
        slot = (Group *)((u8 *)slot + sizeof(Slot));
        group = (Group *)((u8 *)group + sizeof(Slot));
    }
}
