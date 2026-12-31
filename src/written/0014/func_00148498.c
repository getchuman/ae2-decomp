#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00137AE0(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s32 func_00137E88(s32, s128);
s128 func_001383B8(s32);
void func_00138408(s32, s128);
f32 func_00138518(s32);
f32 func_00138548(s32, s128);
s32 func_00138F50(s32);
void func_00138FA8(s32, s32);
void func_001398A8(s32, s128, f32, s32);
void func_00139938(s32, s128, s128, f32, s32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_00148370(s32, s128, s32, s32, f32);
s128 func_00148A20(void);
s128 func_0017C3B0(s128, s128);
f32 func_0017C4C0(s128, s128);
s128 func_0017C778(void);
s128 func_0017CAC8(s128, f32);
s128 func_0017D058(s128);
s32 func_001B79C0(s32);

extern s128 D_003B2B30[];
extern s128 D_003B2B60[];

static inline f32 to_radians(f32 degrees) {
    return degrees * 3.1415926f * 0.0055555553f;
}

typedef struct {
    u8 p0[0x110];
    s128 left[3];
    s128 right[3];
    u8 p170[0x124];
    f32 leftRate[3];
    f32 rightRate[3];
} Motions;

void func_00148498(s32 state, s32 arg1, f32 speed) {
    f32 distance;
    f32 angle;
    s128 origin;
    s128 center;
    s128 position;
    s128 direction;
    s32 index;
    s32 actor;

    actor = M2C_FIELD(state, s32 *, 0);
    center = func_00148A20();
    if (M2C_FIELD(state, f32 *, 0xB0) < func_0017C4C0(func_001383B8(actor), center)) {
        func_00139980(actor);
        func_00138408(actor, vec_add(center, vec_scale(func_0017C3B0(center, func_001383B8(actor)), M2C_FIELD(state, f32 *, 0xB0) * 0x1.e666660000000p-1f)));
    }
    if (func_00139998(actor) != 0) {
        return;
    }
    origin = func_0017D058(func_0017C778());
    origin = vec_with_y(origin, 10.0f);
    angle = to_radians(random_unit() * 80.0f - 40.0f);
    if (angle <= 0.0f) {
        angle = angle - to_radians(20.0f);
    } else {
        angle = angle + to_radians(20.0f);
    }
    distance = func_00138518(actor);
    if (distance < M2C_FIELD(state, f32 *, 0x50)) {
        distance = M2C_FIELD(state, f32 *, 0x50);
    }
    distance = distance + random_unit() * 30.0f - 10.0f;
    position = vec_add(origin, vec_scale(func_0017CAC8(func_0017C3B0(origin, func_001383B8(actor)), angle), distance));
    if (M2C_FIELD(state, f32 *, 0xB0) < func_0017C4C0(position, center)) {
        position = vec_add(center, vec_scale(func_0017C3B0(center, position), M2C_FIELD(state, f32 *, 0xB0) * 0x1.cccccc0000000p-1f));
    }
    if (arg1 == 0) {
        func_001398A8(actor, position, speed, 0);
        func_00138FA8(actor, 0);
    } else {
        direction = func_0017C3B0(func_001383B8(actor), position);
        func_00139938(actor, position, direction, speed, 1);
    }
    if (func_00137E30(actor, 0x14) != 0) {
        func_001B79C0(M2C_FIELD(state, s32 *, 0x35C));
    }
    if (arg1 == 0) {
        index = func_00138F50(actor);
        if (func_00138548(actor, position) < 0.0f) {
            if (func_00137E88(actor, D_003B2B30[index]) == 0 || func_00137DE8(actor) == 0) {
                func_00148370(actor, ((Motions *) state)->left[index], -1, 8, ((Motions *) state)->leftRate[index]);
                func_00137AE0(actor, M2C_FIELD(state, s32 *, 0x324));
            }
        } else {
            if (func_00137E88(actor, D_003B2B60[index]) == 0 || func_00137DE8(actor) == 0) {
                func_00148370(actor, ((Motions *) state)->right[index], -1, 8, ((Motions *) state)->rightRate[index]);
                func_00137AE0(actor, M2C_FIELD(state, s32 *, 0x324));
            }
        }
    }
}
