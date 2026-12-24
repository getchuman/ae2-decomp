#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { u8 h[0x350]; s8 b350, b351; u8 g[6]; s32 w358, w35C, w360, w364; f32 f368, f36C; } Sound;
s32 func_0037CD00(s32, s32, s32);
extern Sound D_0053EEC0[];
static inline s32 int_max2(s32 x) { if (x > 0) { return x; } return 0; }

void func_001B7FF8(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        Sound *s = &D_0053EEC0[i];

        if (s->b350 != 0 && s->b351 != 0 && s->w364 > 0) {
            s32 level;

            s->w364 = int_max2(s->w364 - 1);
            s->f368 += s->f36C;
            s->f368 = float_clamp(s->f368, 0.0f, 127.0f);
            level = (s32) s->f368;
            func_0037CD00(s->w358, (s32) ((f32) level * 0.57142854f * 0.85f), 0xFFFF);
            s->w360 = level;
        }
    }
}
