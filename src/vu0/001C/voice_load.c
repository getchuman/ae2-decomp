#include "common.h"
#include "mmi.h"

s32 WaitSema(s32);
void voice_stream_set_volume(s32);
s32 heap_alloc(s32, s32, s32);
void FlushCache(s32);
void disc_read_part(s32, s32, s32, s32, s32, s32);
s32 voice_path(s32);
void voice_head_done(void);
void SignalSema(s32);
typedef struct { s128 name; s32 unk10, unk14, unk18, unk1C; } Entry;
extern Entry D_003EC6F0[];
extern struct { s128 name, q10; s32 unk20, unk24, unk28, unk2C; Entry *unk30; } D_0054DB00;
extern s8 D_00502AD0[];
extern s32 D_005364C8, D_0053479C;
extern struct { u8 h[0x100]; } D_003E06B4_;
extern s32 D_003E06B4[];

s32 voice_load(s128 arg0) {
    Entry *e = D_003EC6F0;
    s32 found = 0;
    if (vec_equal(D_0054DB00.name, arg0)) return 1;
    WaitSema(D_005364C8);
    voice_stream_set_volume(D_003E06B4[0]);
    while (vec_is_nonzero(e->name)) {
        if (vec_equal(e->name, arg0)) {
            D_0054DB00.q10 = 0;
            D_0054DB00.name = arg0;
            D_0054DB00.unk20 = -1;
            D_0054DB00.unk30 = e;
            if (D_0054DB00.unk2C == 0) {
                D_0054DB00.unk2C = heap_alloc(0x800, (s32) D_00502AD0, D_0053479C);
                FlushCache(0);
            }
            disc_read_part(voice_path(e->unk10), D_0054DB00.unk2C, 0, 1, (s32) voice_head_done, 0);
            D_0054DB00.unk24 = 1;
            found = 1;
            break;
        }
        e++;
    }
    SignalSema(D_005364C8);
    return found;
}
