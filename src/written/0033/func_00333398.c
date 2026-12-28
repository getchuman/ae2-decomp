#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
typedef struct { s32 w[2]; } Words2;
f32 func_001A2C40(f32);
s32 func_002243B0(s128, s128, s32, s32);

extern f32 D_00535EA0;
extern M2C_UNK D_00535EA8[];

void func_00333398(s32 flags) {
    /* Matching device: reserve the packed vector halves and flag masks
     * across calls, reusing s0 once the masks are available. The empty
     * constraints preserve float bit transfers and ppacwn's pack delay. */
    register s32 mask __asm__("$16") = flags;
    register s32 first __asm__("$21");
    register s32 second __asm__("$22");
    register s32 one __asm__("$23");
    Words2 ids;
    f32 phase;
    register f32 unit __asm__("$f0");
    register f32 margin __asm__("$f22");
    register f32 step __asm__("$f23");
    f32 cursor;
    f32 offset;
    s128 position, scale;
    register s128 zeros __asm__("$16");
    register s128 zw __asm__("$17");
    register s32 unitBits __asm__("$19");
    f32 zero;
    s32 i;
    s32 *id;

    ids = *(Words2 *)((void *)D_00535EA8);
    offset = func_001A2C40((D_00535EA0 * 1.5707963f) - 1.5707963f) * -0.02f;
    cursor = 0.0f;
    phase = D_00535EA0 + 0.03f;
    unit = 1.0f;
    D_00535EA0 = float_mod(phase, unit);
    step = 0.8f;
    second = mask & 1;
    margin = 0.1f;
    __asm__("" : : "f"(step), "f"(margin), "m"(D_00535EA0), "r"(second), "f"(unit));
    first = mask & 0x10;
    zero = cursor;
    zeros = ppacw(zero, zero);
    __asm__("" : "=r"(unitBits) : "0"(unit), "r"(zeros), "r"(first), "r"(second));
    zw = ppacw(unitBits, zero);
    i = 0;
    one = 1;
    id = ids.w;

    do {
        if (i == 0) {
            goto checkFirst;
        }
        offset = -offset;
        goto checkSecond;
    checkFirst:
        if (first) {
            goto checkSecond;
        }
        cursor += step;
        goto advance;
    checkSecond:
        if (i != one) {
            goto draw;
        }
        if (!second) {
            goto advance;
        }
    draw:
        __asm__("ppacw %0,%2,%1" : "=r"(position) : "r"(cursor + offset + margin), "r"(margin));
        scale = ppacwn(unitBits, unitBits);
        position = ppacwn(zw, position);
        scale = ppacw(zeros, scale);
        func_002243B0(position, scale, *id, 0xFFFF);
        cursor += step;
    advance:
        i += 1;
        id++;
    } while (i < 2);
}
