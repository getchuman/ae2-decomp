#include "common.h"
#include "mmi.h"
#include "sprite.h"
#include "float_minmax.h"
#include "globals/D_004DAFC0.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x84];
    s32 state;          /* 0x84 */
    u8 unk88[0x48];
    s128 screen;        /* 0xD0 */
} Ball;

typedef struct {
    u8 unk0[0x84];
    Ball *ball;         /* 0x84 */
} Runner;

typedef struct {
    u8 unk0[0xC0];
    s32 state;          /* 0xC0 */
} Match;

f32 func_001A2C40(f32);
Sprite *func_003268B8(s32, s128, s128, s128, s32);

extern s32 D_003B20E4[];
extern Runner *D_004D9EC8[];
extern Match *D_00535A80;

/* A picture that pulses at the ball and fades away. */
void func_00322810(void) {
    Runner *runner = D_004D9EC8[0];

    if (D_00535A80->state == 0) {
        if (runner->ball->state != 0) {
            f32 w, h;
            s128 screen;

            if (runner->ball->state == 1) {
                D_004DAFC0.unk160 = 0.0f;
                D_004DAFC0.unk164 = 1.0f;
                runner->ball->state = 2;
            }
            w = func_001A2C40(D_004DAFC0.unk160 - 1.5707963f) * 0.4f;
            h = func_001A2C40(D_004DAFC0.unk160 - 1.5707963f) * 0.2f;
            D_004DAFC0.unk160 = float_mod(D_004DAFC0.unk160 + 0.1f, 3.14159251f);
            D_004DAFC0.unk164 *= 0.95f;
            if (D_004DAFC0.unk164 < 0.005f) {
                runner->ball->state = 0;
            } else if (runner->ball->state == 0) {
                /* matching device: the compiler removes this test again, but the values from before it are not reused after it. */
            }
            screen = D_004D9EC8[0]->ball->screen;
            func_003268B8(0x6B, vec_set(low_float(screen), low_float(prot3w(screen)) * 0.5f, w + 0.5f, h + 0.25f),
                          vec_words(0, (D_003B20E4[0] << 5) & 0x80, 0xFF, 0x7F),
                          vec_set(128.0f, 128.0f, 128.0f, D_004DAFC0.unk164 * 128.0f), 4);
        }
    }
}
