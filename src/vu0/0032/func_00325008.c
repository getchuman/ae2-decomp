#include "common.h"
#include "mmi.h"
#include "globals/D_004DAFC0.h"
#include "version.h"

typedef struct {
    s32 number[5];
} Pictures;

void func_00326100(void);
void func_00326738(s32, s128, s128, s128, s32);
f32 float_cos(f32);
extern const Pictures D_00525120[];

static inline s32 left_of(s32 i) {
    return i * 64 + 0x60;
}

/* Five pictures that come in one after another, swing down to their line and leave again when the time is over.
 * Returns 1 when the last one is gone. */
s32 func_00325008(s32 duration, s32 arg1, f32 speed) {
    Pictures pictures = D_00525120[0];
    s32 i;
#ifndef VERSION_SCPS_15025
    s32 last = 4;
#endif

    func_00326100();
    switch (D_004DAFC0.state) {
    case 0:
        D_004DAFC0.state = 1;
        D_004DAFC0.unk30 = 0x200;
        D_004DAFC0.unk4 = 0.0f;
        D_004DAFC0.timer = 0;
        for (i = 0; i < 5; i++) {
            D_004DAFC0.drop[i] = 0.0f;
        }
        for (i = 0; i < 5; i++) {
            D_004DAFC0.place[i] = 0x200 - i * 0x40;
        }
        D_004DAFC0.flags = 1;
        /* goes on */
    case 1:
        if (D_004DAFC0.drop[4] == 48.0f) {
            D_004DAFC0.state = 2;
        }
        break;
    case 2:
        D_004DAFC0.timer++;
        if (D_004DAFC0.timer > duration) {
            D_004DAFC0.state = 3;
            D_004DAFC0.flags = 0x400;
        }
        break;
    case 3:
        if (D_004DAFC0.flags & 0x800) {
            D_004DAFC0.state = 8;
        }
        break;
    case 8:
        D_004DAFC0.state = 0;
        return 1;
    }
    D_004DAFC0.unk4 += 0.39269907f;
    if (D_004DAFC0.unk4 > 3.1415926f) {
        D_004DAFC0.unk4 = 0.0f;
    }
    for (i = 0; i < 5; i++) {
        if ((D_004DAFC0.flags >> i) & 1) {
            func_00326738(pictures.number[i], vec_set(BY_VERSION(left_of(i) + D_004DAFC0.place[i], i * 64 + D_004DAFC0.place[i] + 0x60) * 0.001953125f, 0.2f, 0.1953125f, EUROPE(0.11160714f, 0.09765625f)),
                          vec_words(0, 0, 0x40, 0x40), vec_set(128.0f, 128.0f, 128.0f, 128.0f), i + 0x400);
            D_004DAFC0.place[i] -= (s32)(speed * 512.0f);
            if (D_004DAFC0.place[i] < 0) {
                if (i < 4) {
                    D_004DAFC0.flags |= 1 << (i + 1);
                }
                D_004DAFC0.flags = (D_004DAFC0.flags & ~(1 << i)) | (1 << (i + 5));
                D_004DAFC0.place[i] = 0;
            }
        }
        if ((D_004DAFC0.flags >> (i + 5)) & 1) {
            s32 off = (s32)((48.0f - D_004DAFC0.drop[i]) * float_cos(D_004DAFC0.unk4 - 1.5707963f));

            func_00326738(pictures.number[i], vec_set(left_of(i) * 0.001953125f, 0.2f, (100 - off) * 0.001953125f, EUROPE(0.11160714f, 0.09765625f)),
                          vec_words(0, 0, 0x40, 0x40), vec_set(128.0f, 128.0f, 128.0f, 128.0f), i + 0x400);
            D_004DAFC0.drop[i] += 1.0f;
            if (D_004DAFC0.drop[i] > 48.0f) {
                D_004DAFC0.drop[i] = 48.0f;
            }
        }
        if (D_004DAFC0.flags & 0x400) {
            func_00326738(pictures.number[i], vec_set(BY_VERSION(left_of(i) + D_004DAFC0.place[i], i * 64 + D_004DAFC0.place[i] + 0x60) * 0.001953125f, 0.2f, 0.1953125f, EUROPE(0.11160714f, 0.09765625f)),
                          vec_words(0, 0, 0x40, 0x40), vec_set(128.0f, 128.0f, 128.0f, 128.0f), i + 0x400);
            D_004DAFC0.place[i] -= (s32)(speed * 512.0f);
            if (D_004DAFC0.place[BY_VERSION(last, 4)] + 0x1A0 < 0) {
                D_004DAFC0.flags = 0x800;
            }
        }
    }
    return 0;
}
