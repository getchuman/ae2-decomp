#include "mmi.h"
#include "group_tracks.h"

typedef struct {
    s128 name;
    s32 offset; /* from the start of the source, in units of 16 bytes */
    u8 pad[12];
} SourceTrack;

typedef struct {
    s32 unk0;
    s32 count;
    u8 pad[8];
    SourceTrack tracks[1];
} Source;

GroupTrack *func_001A3108(void);
void func_00347208(GroupTrack *, void *, s128);

/* Starts the tracks of a source in the first free slot. The names are guesses. */
void func_00346BD8(Source *source, s128 name) {
    s32 i;
    s32 j;

    for (i = 0; i < 16; i++) {
        if (!D_005E7D90[i].group.active) {
            Source *data = source;
            SourceTrack *tracks = data->tracks;

            D_005E7D90[i].group.active = 1;
            D_005E7D90[i].group.count = data->count;
            D_005E7D90[i].group.tracks = func_001A3108();
            ((VecUnion *) &D_005E7D90[i].name)->v = name;
            /* A pointer: with the s32 of the header the compiler keeps the store apart from the count. */
            *(Source **) &D_005E7D90[i].group.unk = data;
            for (j = 0; j < data->count; j++) {
                func_00347208(&D_005E7D90[i].group.tracks[j], (s128 *) data + tracks[j].offset, tracks[j].name);
            }
            return;
        }
    }
}
