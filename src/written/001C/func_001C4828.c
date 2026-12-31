#include "mmi.h"
#include "version.h"

typedef struct {
    u8 data[0xC0];
} Actor;

typedef struct {
    Actor actors[5];
    s32 count;
    u8 pad[12];
    u8 stage[0xD0];
    u8 camera[0x40];
    s128 pos;
    s32 frame;
} Scene;

extern Scene *D_005364B8;
extern void func_001C2930(Actor *);
extern void func_001C4298(void *, f32);
extern void func_001C3DB0(void *);
extern s128 func_001C3D98(void *);
extern void func_001C3C80(void *, f32);
extern void func_001C4590(void);
extern void func_001C3350(Actor *, s128);
extern void player_title_step(void);
extern void func_001C4678(void);

void func_001C4828(s32 mode) {
    s32 i;
    f32 frame;
    if (D_005364B8->frame == FRAMES(10800)) {
        for (i = 0; i < D_005364B8->count; i++) {
            func_001C2930(&D_005364B8->actors[i]);
        }
        D_005364B8->frame = 0;
    }
    frame = (f32)D_005364B8->frame;
    D_005364B8->pos = vec_set(0.0f, 10.0f, frame * PER_FRAME(0.95f), 1.0f);
    if (mode) {
        func_001C4298(D_005364B8->camera, frame);
    } else {
        func_001C3DB0(D_005364B8->camera);
    }
    func_001C3C80(D_005364B8->stage, low_float(pcpyud_a0(func_001C3D98(D_005364B8->camera))));
    func_001C4590();
    for (i = 0; i < D_005364B8->count; i++) {
        func_001C3350(&D_005364B8->actors[i], D_005364B8->pos);
    }
    player_title_step();
    func_001C4678();
    D_005364B8->frame++;
}
