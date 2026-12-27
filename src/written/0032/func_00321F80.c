#include "common.h"
#include "mmi.h"
void func_003268B8(int, s128, s128, s128, int);

typedef struct {
    u8 pad[0x140];
    f32 timer;
    int reserved, state;
    f32 x, y;
} Scale;
extern Scale D_004DAFC0;
#define S D_004DAFC0

void func_00321F80(int sprite, s128 pos, s128 data, int layer) {
    f32 x, y, w, h;

    if (!S.state)
        return;
    switch (S.state) {
    case 1:
        S.x = 1.0f;
        S.y = 1.0f;
        S.state = 2;
        break;
    case 2:
        S.x += (2.0f - S.x) * 0.15000004f;
        S.y += (2.0f - S.y) * 0.15000004f;
        if (S.x >= 1.995f)
            S.state = 3;
        break;
    case 3:
        if (S.timer < 0.005f)
            S.state = 4;
        break;
    case 4:
        S.y -= 0.2f;
        S.x += 0.3f;
        if (S.y <= 0.005f)
            S.state = 5;
        break;
    case 5:
        S.state = 0;
        break;
    }

    x = low_float(pos) + 0.0625f;
    y = low_float(prot3w(pos)) + 0.035714284f;
    w = low_float(pcpyud_a0(pos)) * S.x;
    h = low_float(prot3w(pcpyud_a0(pos))) * S.y;
    func_003268B8(sprite, vec_set(x, y, w, h), data, vec_set(128.0f, 128.0f, 128.0f, 128.0f), layer);
}
