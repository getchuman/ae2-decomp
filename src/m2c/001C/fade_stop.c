#include "common.h"

void func_00192068(s32);
extern s32 D_003ED498[];

void fade_stop(void) {
    D_003ED498[0] = 0;
    func_00192068(0);
}

#include "mmi.h"
#include "game.h"
#include "version.h"

typedef struct {
    u8 pad[0x10];
    s128 option;
    u8 pad20[8];
    s32 state, type, duration;
    u32 start;
    s32 elapsed, limit, progress;
    u8 pad44[8];
    f32 alpha;
} Fade;

extern Fade D_003ED470;
extern f32 D_003DD270[];

void projection_update(s32);
void func_00192E70(s32);

s32 fade_update(void) {
    f32 elapsed;
    f32 scale;

    if (D_003ED470.state == 0) {
        return 1;
    }
    if (D_003ED470.state == 2) {
        D_003ED470.state = 3;
    } else if (D_003ED470.state == 3) {
        fade_stop();
        return 1;
    }
    elapsed = D_003B20A0.frame - D_003ED470.start;
    D_003ED470.elapsed = elapsed;
    if (D_003ED470.duration < elapsed) {
        if (low_word(D_003ED470.option) == 1) {
            D_003ED470.state = 2;
            return 1;
        } else if (D_003ED470.state < 2) {
            D_003ED470.state = 2;
        }
        return 1;
    }
    switch (D_003ED470.type) {
    case 0:
    case 2:
        D_003ED470.alpha = 128.0f / D_003ED470.duration * D_003ED470.elapsed;
        break;
    case 1:
    case 3:
        D_003ED470.alpha = 128.0f - 128.0f / D_003ED470.duration * D_003ED470.elapsed;
        break;
    case 7:
    case 8:
        if (D_003ED470.type == 7) {
            D_003ED470.progress = D_003ED470.limit - elapsed;
        } else {
            D_003ED470.progress = elapsed;
        }
        break;
    case 13:
    case 14:
        if (D_003ED470.type == 13) {
            D_003ED470.progress = D_003ED470.limit - elapsed;
        } else {
            D_003ED470.progress = elapsed;
        }
        break;
    case 10:
        scale = 100.0f - elapsed * 3.0f;
        if (scale < 0.0f) {
            scale = 0.0f;
        }
        D_003DD270[4] = 256.0f;
        scale *= 0.01f;
        D_003DD270[5] = scale * (SCREEN_HEIGHT / 2);
        projection_update(0);
        func_00192E70(110);
        break;
    }
    return 0;
}
