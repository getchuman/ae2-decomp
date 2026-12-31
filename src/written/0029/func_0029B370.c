#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    s32 value; /* below 0 at the end of the table */
    s32 times;
} Step;

f32 func_002C3F00(u32);

extern s32 D_003E0664[];
extern Step D_004D4190[];

void func_0029B370(s32 arg0) {
    if (M2C_MEMBER(arg0, s8 *, 0x376) != 0 && M2C_MEMBER(arg0, s8 *, 0x370) != 0 && D_003E0664[0] < 3 && M2C_MEMBER(arg0, u8 *, 0x50C) < 3) {
        if (M2C_MEMBER(&D_003B20A0, s32 *, 0x64) != 0) {
            if (M2C_MEMBER(arg0, u8 *, 0x50C) != 0) {
                func_002C3F00(0);
            }
            return;
        }
        if (M2C_MEMBER(arg0, s32 *, 0x588) <= 0) {
            if (--M2C_MEMBER(arg0, s8 *, 0x58D) <= 0) {
                s32 n = ++M2C_MEMBER(arg0, s8 *, 0x58C);

                if (D_004D4190[n].value < 0) {
                    s32 wait = random_below(120) + 180;

                    M2C_MEMBER(arg0, s8 *, 0x58C) = 0;
                    M2C_MEMBER(arg0, s32 *, 0x588) = wait;
                    n = 0;
                }
                M2C_MEMBER(arg0, u8 *, 0x58D) = D_004D4190[n].times + random_below(3);
                func_002C3F00(D_004D4190[n].value);
            }
        }
        M2C_MEMBER(arg0, s32 *, 0x588)--;
    }
}
