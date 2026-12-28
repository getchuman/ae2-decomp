#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

f32 func_001A2D50(f32);
f32 func_00336210(f32);
extern void *D_004D9EC8[];

typedef struct {
    u8 pad[12];
    struct {
        f32 distance, angle, height;
        void *obj, *other;
    } state;
} Track;
typedef struct {
    u8 pad[0x1FC0];
    Track tracks[11];
} List;
extern List *D_00535C38;
#define TRACK D_00535C38->tracks[i].state
#define OBJ D_004D9EC8[i]

static inline f32 heading(f32 x, f32 z) {
    f32 angle;
    if (x == 0.0f) {
        angle = -1.5707963f;
        if (!(z < 0.0f))
            angle = 1.5707963f;
    } else {
        angle = func_001A2D50(z / x);
        if (x < 0.0f) {
            if (z < 0.0f)
                angle += -3.1415926f;
            else
                angle += 3.1415926f;
        }
    }
    return func_00336210(angle - 1.5707963f);
}

void func_0031B7C0(int i) {
    VecUnion delta;
    delta.v = vec_sub(M2C_FIELD(OBJ, s128 *, 0x470), M2C_FIELD(OBJ, s128 *, 0x1A0));
    TRACK.distance = vec_x(vec_length(delta.v));
    TRACK.angle = heading(delta.f[0], delta.f[2]);
    TRACK.height = float_abs(delta.f[1] - M2C_FIELD(OBJ, f32 *, 0x1A4));
    TRACK.obj = OBJ;
    M2C_FIELD((u8 *)D_00535C38 + i * 32, void **, 0x1FDC) = OBJ;
}
