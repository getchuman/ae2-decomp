#include "mmi.h"
#include "matrix_stack.h"

typedef struct {
    u8 pad[12];
    s32 mode, pad10, x, y, pad1C, id, pad24, pad28, index, state;
    u8 pad34[28];
    s32 timer;
} Menu;

extern Menu D_0054A8D0;
extern Sprite *D_0054A960[];
extern s32 D_003EC2D8[][3];
extern char D_00500FE0[];
extern s8 D_00534F01;
Sprite *sprite_new(s32);
void title_change_state(s32);
void title_tune_play(s32);
s32 vibration_stop(s128, s32);
void fade_start(s32, s32, s128);
void fade_stop(void);
s32 texture_find_text(char *);

void func_001BEC88(void) {
    s32 i;
    Sprite **p;
    s32 index;

    vibration_stop(0, 0);
    D_0054A8D0.mode = 0;
    D_0054A8D0.x = 0;
    D_0054A8D0.y = 0;
    title_tune_play(1);
    fade_stop();
    fade_start(3, 32, vec_words(0, 0, 0, 0));
    index = D_00534F01 != 0;
    D_0054A8D0.timer = 0;
    D_0054A8D0.index = index;
    D_0054A8D0.state = 0;
    D_0054A8D0.id = D_003EC2D8[D_0054A8D0.index][0];
    if (!D_0054A960[0]) {
        for (i = 0, p = D_0054A960; i < 5; i++, p++) {
            *p = sprite_new(0);
            (*p)->unk8 = 9 - i;
            (*p)->unkC = texture_find_text(D_00500FE0);
            (*p)->unk70 = 0x44;
            set_colors(*p, 0);
        }
    }
    title_change_state(1);
}
