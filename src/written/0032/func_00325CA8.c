#include "common.h"
#include "mmi.h"

void func_00326100(void);
void func_00326738(s32, s128, s128, s128, s32);

typedef struct {
    u8 pad[0xC];
    float offset;
    u8 reserved[0x24];
    int timer;
    u8 gap[0x18];
    int state;
} Slide;
extern Slide D_004DAFC0;

int func_00325CA8(int sprite, int x, int y, int w, int h, int duration, float rate) {
    s128 coords, scale;
    func_00326100();
    coords = vec_words(x, y, w, h);
    switch (D_004DAFC0.state) {
    case 0:
        D_004DAFC0.state = 1;
        D_004DAFC0.offset = 1.0f;
        D_004DAFC0.timer = 0;
        break;
    case 1:
        scale = vec_set(D_004DAFC0.offset + 0.25f, 0.2f, w * 0.001953125f, h * 0.0022321428f);
        func_00326738(sprite, scale, coords, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 0x400);
        D_004DAFC0.offset *= rate;
        if (D_004DAFC0.offset <= 0.005f) {
            D_004DAFC0.offset = 0.0f;
            D_004DAFC0.state = 2;
        }
        break;
    case 2:
        scale = vec_set(D_004DAFC0.offset + 0.25f, 0.2f, w * 0.001953125f, h * 0.0022321428f);
        func_00326738(sprite, scale, coords, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 0x400);
        D_004DAFC0.timer++;
        D_004DAFC0.offset *= rate;
        if (D_004DAFC0.timer > duration)
            D_004DAFC0.state = 8;
        break;
    case 8:
        D_004DAFC0.state = 0;
        return 1;
    }
    return 0;
}
