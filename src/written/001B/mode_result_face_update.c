#include "common.h"
#include "mmi.h"
#include "globals/D_0053EE00.h"

typedef struct {
    f32 data[12];
} Sample;

extern s128 D_004FB200, D_004FB210, D_004FB220, D_004FB230;
s32 motion_find(s128);
s32 motion_length(s32);
void func_001B2C78(s32, s32);
void func_00342FC0(f32, s32, s128, Sample *);
s32 texture_find(s128);
void texture_set_offset(s32, s32, s32);

void mode_result_face_update(void) {
    Sample b, a;
    T0053EE00 *t = &D_0053EE00;
    s32 id, duration;
    s32 frame;

    if (vec_is_zero(t->key)) {
        return;
    }
    id = motion_find(t->key);
    duration = motion_length(id);
    if (t->frame++ >= duration) {
        if (!t->done) {
            t->done = 1;
            func_001B2C78(t->unk54, 1);
            if (vec_is_zero(t->key)) {
                return;
            }
        } else {
            t->frame = duration;
        }
    }
    frame = D_0053EE00.frame;
    if (!(frame & 1)) {
        func_00342FC0(frame, id, D_004FB200, &a);
        func_00342FC0(D_0053EE00.frame, id, D_004FB210, &b);
        texture_set_offset(texture_find(D_004FB220), (1.0f - a.data[6]) * 4096.0f, (1.0f - a.data[7]) * 4096.0f);
        texture_set_offset(texture_find(D_004FB230), (1.0f - b.data[6]) * 4096.0f, (1.0f - b.data[7]) * 4096.0f);
    }
}
