#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct {
    s32 unk0[4];
    s32 unk10, unk14, unk18, unk1C;
} Entry;
typedef struct {
    s128 name, next;
    s32 slot, state, unk28[2];
    Entry *old, *entry;
} Loader;
s32 WaitSema(s32);
s32 SignalSema(s32);
s32 disc_stream_buffered(void);
s32 disc_stream_seek(s32);
s32 voice_stream_start(void);
void voice_stream_set_pitch(s32);
void voice_file_open(s32);
s32 voice_entry(s32);
Entry *voice_find(s128);
extern s32 D_005364C8;
extern Loader D_0054DB00;

void voice_update(void) {
    if (vec_is_zero(D_0054DB00.name)) {
        return;
    }
    if (vec_is_zero(D_0054DB00.next) && D_0054DB00.slot == -1) {
        return;
    }
    WaitSema(D_005364C8);
    switch (D_0054DB00.state) {
    case 1:
        break;
    case 2:
        if (D_0054DB00.slot >= 0) {
            D_0054DB00.next = *(s128 *)voice_entry(D_0054DB00.slot);
        }
        if (vec_is_nonzero(D_0054DB00.next)) {
            Entry *entry = voice_find(D_0054DB00.next);

            if (entry != 0) {
                voice_file_open(D_0054DB00.old->unk10);
                disc_stream_seek(entry->unk10);
                D_0054DB00.entry = entry;
                D_0054DB00.state = 3;
            }
        }
        break;
    case 3:
        if (disc_stream_buffered() > 0xFFFF && voice_stream_start() != 0) {
            voice_stream_set_pitch(D_0054DB00.entry->unk1C);
            D_0054DB00.state = 4;
        }
        break;
    }
    SignalSema(D_005364C8);
}
