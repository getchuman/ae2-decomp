#include "vu0.h"

typedef struct {
    f32 x, y, u, v;
} Vertex;

typedef struct {
    Vertex *points;
    u8 pad[12];
    union {
        s128 q;
        u32 words[4];
    } option;
    s64 blend;
    s32 state, type, duration;
    u32 start;
    s32 elapsed, limit, progress;
    u8 pad44[8];
    f32 alpha;
} Fade;

extern Fade D_003ED470;
extern Vertex D_00552910[];

void func_001C9F70(void);
f32 func_001A2C40(f32);
s32 func_001B79C0(s32);

void func_001C9D38(s32 type, s32 duration, s128 option) {
    s32 i;
    Vertex *p;
    u32 choice;
    register s32 scratch __asm__("$4");

    func_001C9F70();
    if (D_003ED470.state) {
        return;
    }
    D_003ED470.option.q = option;
    D_003ED470.duration = duration;
    D_003ED470.type = type;
    switch (type) {
    case 0:
        D_003ED470.blend = 0x46;
        break;
    case 1:
        D_003ED470.blend = 0x46;
        break;
    case 7:
    case 8:
    case 13:
    case 14:
        D_003ED470.points = D_00552910;
        for (i = 0, p = D_00552910; i <= 32; i++, p++) {
            f32 angle = i * 6.2831851f * 0.03125f;
            f32 x = func_001A2C40(angle - 1.5707963f);
            f32 y = func_001A2C40(angle);

            x *= 0.875f;
            p->x = x;
            p->y = y;
            p->u = x + 0.5f;
            p->v = y + 0.5f;
        }
        D_003ED470.limit = duration;
        break;
    case 4:
    case 5:
    case 6:
        func_001B79C0(16);
        break;
    case 9:
        choice = D_003ED470.option.words[1] - 1;
        if (choice < 4) {
            /* Matching device: reserve a0 on this path to keep bnez and its shared delay slot. */
            __asm__("" : "=r"(scratch));
        } else {
            choice = random_below(3) + 1;
        }
        D_003ED470.option.words[1] = choice;
        break;
    case 11:
    case 12:
        D_003ED470.progress = type;
        D_003ED470.limit = 0;
        break;
    case 2:
    case 3:
    case 10:
    default:
        D_003ED470.blend = 0x44;
        break;
    }
    D_003ED470.state = 1;
    D_003ED470.start = D_003B20A0.unk44;
    D_003ED470.elapsed = 0;
}
