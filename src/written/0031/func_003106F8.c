#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_001A2C40(f32);
void func_002243B0(s128, s128, int, int);
typedef struct { f32 x, y; } Point;
extern Point D_004D86C0[];

void func_003106F8(void *obj, int dir, int type, f32 x, f32 y) {
    f32 dx = 0.0f, dy = 0.0f;
    f32 offset, scale;
    s128 pos, label;
    int icon;

    offset = func_001A2C40(M2C_FIELD(obj, f32 *, 0x3EC) - 1.5707963f) * 0.05f;
    scale = func_001A2C40(M2C_FIELD(obj, f32 *, 0x3F0) - 1.5707963f) * 0.2f;
    switch (dir) {
    case 0: dy = -offset; icon = 2; break;
    case 1: dy = offset; icon = 3; break;
    case 2: dx = -offset; icon = 0; break;
    default: dx = offset; icon = 1; break;
    }
    switch (type) {
    case 0: type = 19; break;
    case 1: type = 23; break;
    case 2: type = 17; break;
    case 3: type = 14; break;
    case 4: type = 15; break;
    case 5: type = 18; break;
    case 6: type = 20; break;
    case 7: type = 22; break;
    case 8: type = 21; break;
    default: type = 24; break;
    }
    pos = vec_set(x + dx, y + dy, 0.0f, 1.0f);
    label = vec_set(x + D_004D86C0[dir].x, y + D_004D86C0[dir].y, 0.0f, 1.0f);
    func_002243B0(pos, vec_set(1.0f, 1.0f, 0.0f, 1.0f), icon, 4);

    func_002243B0(label, vec_set(scale + 0.5f, scale + 0.5f, 0.0f, 1.0f), type, 5);
}
