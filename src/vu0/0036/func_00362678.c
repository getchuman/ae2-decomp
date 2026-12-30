#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"

s32 func_001D3608(s128, s128, f32, s32, s64 *, s32);
s32 func_00281290(s128, s128);
extern s128 D_00528470[];
void func_00361E48(s32, s32);

static inline s128 vec_raise(s128 v, f32 y) {
    s128 r;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(v));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(y));
    __asm__ volatile("vaddx.y $vf1,$vf1,$vf2x");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}

s32 func_003625F0(s32);

static inline s128 axis_y(void) {
    s128 r;

    __asm__ volatile("qmfc2 %0,$vf0" : "=r"(r));
    __asm__ volatile("pcpyud %0,%0,$0" : "+r"(r));
    return r;
}

s32 func_001DA978(s32);
s32 func_002C3208(void);
static inline s32 id_low(s64 id) { return (s32) id; }

s32 func_00362678(void *arg0, f32 fparg0) {
    s128 adjusted;
    s128 offset;
    f32 height;
    s128 scaled;
    f32 margin = fparg0;
    s128 separation;
    s128 position;
    s128 origin;
    f32 radius;
    VecUnion center;
    VecUnion distance;

    origin = M2C_MEMBER(arg0, s128 *, 0x7260);
    position = M2C_MEMBER(arg0, s128 *, 0x140);
    center.v = origin;
    separation = vec_distance(origin, position);
    distance.v = separation;
    radius = center.f[3] + margin;
    if (radius < distance.f[0]) {
        offset = vec_sub(position, center.v);
        height = M2C_MEMBER(arg0, f32 *, 0x144);
        adjusted = vec_add(center.v, vec_scale(offset, radius / distance.f[0]));

        M2C_MEMBER(arg0, VecUnion *, 0x140).v = ((vec_with_y((adjusted), height)));
        return 1;
    }
    return 0;
}

void func_00363F70(s32 arg0) {
    s64 list[4];
    s128 at;
    s32 n, i;

    switch (M2C_FIELD(arg0, s32 *, 0x7150)) {
    case 12:
    case 17:
    case 18:
    {
        if (func_003625F0(arg0) == 2 || func_00362678((void *) arg0, 0.0f)) {
            func_00361E48(arg0, 0x13);
            func_00281290(D_00528470[0], M2C_FIELD(arg0, s128 *, 0x140));
        }
        break;
    }
    }
    at = vec_add(M2C_FIELD(arg0, s128 *, 0x140), 0);
    n = func_001D3608(at, vec_raise(M2C_FIELD(arg0, s128 *, 0x140), 10.0f), 8.0f, 1, list, 4);
    for (i = 0; i < n; i++) {
        if (id_low(list[i]) == func_001DA978(M2C_FIELD(arg0, s32 *, 0x7214))) {
            continue;
        }
        if (id_low(list[i]) == func_002C3208()) {
            continue;
        }
        send_message_8(id_low(list[i]), (s32) (list[i] >> 32), func_001DA978(M2C_FIELD(arg0, s32 *, 0x7214)), 1, 0, at, axis_y());
    }
}
