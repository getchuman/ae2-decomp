#include "common.h"
#include "version.h"

typedef struct {
    s128 name;
    s32 start;
    s32 stop;
    s32 pad[2];
} Event;

typedef struct {
    s32 pad;
    s32 count;
    s32 unused[2];
    Event events[0];
} List;

extern List *D_00534830;
extern s8 D_003E06A1[];
extern void func_00194220(s128, f32, f32);
extern void func_00194AB0(s128);
extern void func_001945A0(s128);
extern void func_00193DB0(void);

void mode_movie_subtitles(s32 frame) {
    s32 i, count;
    if (D_00534830 && D_003E06A1[0]) {
        count = D_00534830->count;
        for (i = 0; i < count; i++) {
            if (FRAMES(D_00534830->events[i].start) == frame) {
                func_00194220(D_00534830->events[i].name, 0.5f, 0.7374999523162842f);
                func_00194AB0(D_00534830->events[i].name);
            } else if (FRAMES(D_00534830->events[i].stop) == frame) {
                func_001945A0(D_00534830->events[i].name);
            }
        }
        func_00193DB0();
    }
}
