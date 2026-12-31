#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
void func_0029BDD8(s32, s32, s32, s32, f32);
void func_002AC748(s32);
s128 func_002AE690(s32, s32);
void func_002AE7C0(s32);
void func_002B40A0(s32);
void func_002C3F00(s32);

extern s32 D_003E01C0[];
extern f32 D_00535940;
extern f32 D_00535944;
extern s32 D_00535964; /* address of the current step */

/* One entry of the list behind D_00535964, 12 bytes. The names are guesses. */
#define STEP_MOTION(p) (*(s32 *) (p))
#define STEP_SPEED(p) (*(f32 *) ((p) + 4))
#define STEP_LEAST(p) (*(s8 *) ((p) + 8))
#define STEP_RANGE(p) (*(s8 *) ((p) + 9))
#define STEP_SOUND(p) (*(s8 *) ((p) + 10))

void func_002A0F90(s32 arg0) {
    s32 step, n;
    s32 last, p = D_00535964;

    last = p;
    if (p == 0) {
        func_002AE690(arg0, 0xA);
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 0x538) != 0) {
        /* Matching device: the address of the random state is loaded before a3 is used. */
        __asm__("" : : "r"(&D_003B20A0) : "$2", "$3", "$7");
        do {
            step = last + 12;
            p = step;
            /* Matching device: the copy is made before the store, and is read below. */
            __asm__("" : "+r"(p) : : "memory");
            D_00535964 = step;
            last = step;
            if (STEP_MOTION(p) < 0) {
                func_002AE690(arg0, 0xA);
                M2C_FIELD(arg0, s32 *, 0x10D8) = random_below(300) + 300;
                goto done;
            }
            n = STEP_LEAST(step) + random_below(STEP_RANGE(p) + 1);
        } while (n <= 0);
        /* Matching device: the block puts the branch above in front of the loop. */
        do {
            func_0029BDD8(arg0, STEP_MOTION(step), n, 0, STEP_SPEED(step));
            func_002C3F00(STEP_SOUND(step));
        } while (0);
done:;
    } else if (D_00535940 > 0.0f || D_00535944 > 0.0f || (D_003E01C0[0] & 0xFB06)) {
        func_002AE690(arg0, 0xA);
        func_002AE7C0(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x510) == 0xD6 && M2C_FIELD(arg0, f32 *, 0x524) > 46.0f) {
        M2C_FIELD(arg0, f32 *, 0x10DC) = float_min(M2C_FIELD(arg0, f32 *, 0x10DC) + 0.1f, 1.0f);
    } else if (M2C_FIELD(arg0, s32 *, 0x510) == 0xD8 && M2C_FIELD(arg0, f32 *, 0x524) > 7.0f) {
        M2C_FIELD(arg0, f32 *, 0x10DC) *= 0.7f;
    }
    func_002AC748(arg0);
    func_002B40A0(arg0);
}
