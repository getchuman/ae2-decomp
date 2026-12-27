#include "common.h"
#include "mmi.h"

void func_00326100(void);
void func_00326738(s32, s128, s128, s128, s32);

typedef struct {
    u8 pad[0x34];
    int timer, alpha;
    u8 reserved[0x14];
    int state;
} Fade;
extern Fade D_004DAFC0;

int func_00325ED8(int sprite, int x, int y, int w, int h, int rate, int duration) {
    s128 coords, scale;
    func_00326100();
    coords = vec_words(x, y, w, h);
    scale = vec_set(0.25f, 0.2f, w * 0.001953125f, h * 0.0022321428f);
    switch (D_004DAFC0.state) {
    case 0:
        D_004DAFC0.state = 1;
        D_004DAFC0.alpha = 0;
        D_004DAFC0.timer = 0;
        break;
    case 1:
        func_00326738(sprite, scale, coords, vec_set(128.0f, 128.0f, 128.0f, D_004DAFC0.alpha), 0x400);
        D_004DAFC0.alpha += rate;
        if (D_004DAFC0.alpha > 128) {
            D_004DAFC0.alpha = 128;
            D_004DAFC0.state = 2;
        }
        break;
    case 2:
        func_00326738(sprite, scale, coords, vec_set(128.0f, 128.0f, 128.0f, D_004DAFC0.alpha), 0x400);
        D_004DAFC0.timer++;
        if (D_004DAFC0.timer > duration)
            D_004DAFC0.state = 3;
        break;
    case 3:
        func_00326738(sprite, scale, coords, vec_set(128.0f, 128.0f, 128.0f, D_004DAFC0.alpha), 0x400);
        D_004DAFC0.alpha -= rate;
        if (D_004DAFC0.alpha < 0)
            D_004DAFC0.state = 8;
        break;
    case 8:
        D_004DAFC0.state = 0;
        return 1;
    }
    return 0;
}
