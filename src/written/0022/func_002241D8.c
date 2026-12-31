#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

void debug_printf(s32, ...);
s32 func_00352280(s128);
void func_00366288(s32, s32, s32, s32, s32);
void func_00366390(s32);
void func_003663F8(s64, s64);
s32 func_00366488(s32, s32);

extern M2C_UNK D_00516B20[];
extern s32 D_00535348;
extern M2C_UNK *D_0053534C;
extern s32 D_00535350;
extern M2C_UNK D_00556E00[];

void func_002241D8(void) {
    s128 identity[4];
    s128 vertices[4][4];
    s8 *base = (s8 *)D_00556E00;
    s8 *entry = (s8 *)D_0053534C;
    s32 count, remaining;
    s128 *out, *b, *c, *d;

    if (D_00535350 != (s32) D_003B20A0.frame) {
        D_00535350 = (s32) D_003B20A0.frame;
        debug_printf((s32)D_00516B20, D_00535348);
        mat_set_scale(identity, 1.0f);
        count = ((u32)entry - (u32)base) / 288U;
        entry = base;
        if (count > 0) {
            remaining = count;
            do {
                switch (M2C_FIELD(entry, s32 *, 0)) {
                case 16:
                    func_00366288((s32)vertices, (s32)(entry + 0x20), (s32)identity, func_00352280(0), 4);
                    out = (s128 *)func_00366488(4, 0x40);
                    b = out + 3;
                    c = out + 6;
                    d = out + 9;
                    out[0] = vertices[0][2];
                    out[1] = vertices[0][3];
                    out[2] = vertices[0][0];
                    b[0] = vertices[1][2];
                    b[1] = vertices[1][3];
                    b[2] = vertices[1][0];
                    c[0] = vertices[2][2];
                    c[1] = vertices[2][3];
                    c[2] = vertices[2][0];
                    d[0] = vertices[3][2];
                    d[1] = vertices[3][3];
                    d[2] = vertices[3][0];
                    break;
                case 17:
                    func_00366390(M2C_FIELD(entry, s32 *, 4));
                    break;
                case 18:
                    func_003663F8(M2C_FIELD(entry, s64 *, 0x20), M2C_FIELD(entry, s64 *, 0x28));
                    break;
                case 19:
                    M2C_FIELD(entry, void (**)(s32), 4)(M2C_FIELD(entry, s32 *, 8));
                    break;
                }
                entry += 0x120;
            } while (--remaining);
        }
    }
    D_00535348 = 0;
    D_0053534C = D_00556E00;
}
