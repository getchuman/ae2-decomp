#include "vu0.h"
#include "game.h"
#include "version.h"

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

void fade_stop(void);
f32 float_cos(f32);
s32 sound_play(s32);

/* Choices 1 to 4 as 0 to 3; any other value picks one of the last three at random. */
static inline s32 pick(s32 choice) {
    choice--;
    if ((u32) choice < 4) {
        return choice;
    }
    return random_below(3) + 1;
}

void fade_start(s32 type, s32 duration, s128 option) {
    s32 i;
    Vertex *p;
    u32 choice;

    fade_stop();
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
            f32 x = float_cos(angle - 1.5707963f);
            f32 y = float_cos(angle);

            x *= SCREEN_HEIGHT / 512.0f;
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
        sound_play(16);
        break;
    case 9:
        choice = pick(D_003ED470.option.words[1]);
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
    D_003ED470.start = D_003B20A0.frame;
    D_003ED470.elapsed = 0;
}
