#include "common.h"
#include "mmi.h"
#include "sprite.h"
#include "globals/D_004DAFC0.h"
#include "version.h"
Sprite *func_003268B8(int, s128, s128, s128, int);

#define S D_004DAFC0

void func_00321F80(int sprite, s128 pos, s128 data, int layer) {
    f32 x, y, w, h;

    if (!S.unk148)
        return;
    switch (S.unk148) {
    case 1:
        S.unk14C = 1.0f;
        S.unk150 = 1.0f;
        S.unk148 = 2;
        break;
    case 2:
        S.unk14C += (2.0f - S.unk14C) * 0.15000004f;
        S.unk150 += (2.0f - S.unk150) * 0.15000004f;
        if (S.unk14C >= 1.995f)
            S.unk148 = 3;
        break;
    case 3:
        if (S.unk140 < 0.005f)
            S.unk148 = 4;
        break;
    case 4:
        S.unk150 -= 0.2f;
        S.unk14C += 0.3f;
        if (S.unk150 <= 0.005f)
            S.unk148 = 5;
        break;
    case 5:
        S.unk148 = 0;
        break;
    }

    x = low_float(pos) + 0.0625f;
    y = low_float(prot3w(pos)) + (16.0f / SCREEN_HEIGHT);
    w = low_float(pcpyud_a0(pos)) * S.unk14C;
    h = low_float(prot3w(pcpyud_a0(pos))) * S.unk150;
    func_003268B8(sprite, vec_set(x, y, w, h), data, vec_set(128.0f, 128.0f, 128.0f, 128.0f), layer);
}
