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
Sprite *func_0018A3F8(s32);
void func_001BE2B8(s32);
void func_001BE380(s32);
s32 func_001C83C8(s128, s32);
void func_001C9D38(s32, s32, s128);
void func_001C9F70(void);
s32 func_0034BE98(char *);

void func_001BEC88(void) {
    s32 i;
    Sprite **p;
    s32 index;

    func_001C83C8(0, 0);
    D_0054A8D0.mode = 0;
    D_0054A8D0.x = 0;
    D_0054A8D0.y = 0;
    func_001BE380(1);
    func_001C9F70();
    func_001C9D38(3, 32, vec_words(0, 0, 0, 0));
    index = D_00534F01 != 0;
    D_0054A8D0.timer = 0;
    D_0054A8D0.index = index;
    D_0054A8D0.state = 0;
    D_0054A8D0.id = D_003EC2D8[D_0054A8D0.index][0];
    if (!D_0054A960[0]) {
        for (i = 0, p = D_0054A960; i < 5; i++, p++) {
            *p = func_0018A3F8(0);
            (*p)->unk8 = 9 - i;
            (*p)->unkC = func_0034BE98(D_00500FE0);
            (*p)->unk70 = 0x44;
            set_colors(*p, 0);
        }
    }
    func_001BE2B8(1);
}
