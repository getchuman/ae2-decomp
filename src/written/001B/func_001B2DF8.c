#include "common.h"
#include "mmi.h"

typedef struct {
    u8 pad[0x40];
    s128 key;
    s32 frame, id, pad58, done;
} Track;

typedef struct {
    f32 data[12];
} Sample;

extern Track D_0053EE00;
extern s128 D_004FB200, D_004FB210, D_004FB220, D_004FB230;
s32 func_00342F38(s128);
s32 func_00342F70(s32);
void func_001B2C78(s32, s32);
void func_00342FC0(s32, s128, f32, Sample *);
s32 func_0034BE40(s128);
void func_0034C110(s32, s32, s32);

void func_001B2DF8(void) {
    Sample b, a;
    Track *t = &D_0053EE00;
    s32 id, duration;
    s32 frame;

    if (vec_is_zero(t->key)) {
        return;
    }
    id = func_00342F38(t->key);
    duration = func_00342F70(id);
    if (t->frame++ >= duration) {
        if (!t->done) {
            t->done = 1;
            func_001B2C78(t->id, 1);
            if (vec_is_zero(t->key)) {
                return;
            }
        } else {
            t->frame = duration;
        }
    }
    frame = D_0053EE00.frame;
    if (!(frame & 1)) {
        func_00342FC0(id, D_004FB200, frame, &a);
        func_00342FC0(id, D_004FB210, D_0053EE00.frame, &b);
        func_0034C110(func_0034BE40(D_004FB220), (1.0f - a.data[6]) * 4096.0f, (1.0f - a.data[7]) * 4096.0f);
        func_0034C110(func_0034BE40(D_004FB230), (1.0f - b.data[6]) * 4096.0f, (1.0f - b.data[7]) * 4096.0f);
    }
}
