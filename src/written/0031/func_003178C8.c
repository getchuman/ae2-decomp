#include "common.h"
#include "float_minmax.h"
#include "m2c_macros.h"
f32 float_atan(f32);
void func_00317678(s32);
s32 func_00317D80(s32);
f32 func_0031B9D8(s32, s32);
s32 func_0031EE88(void);
f32 func_003361C8(f32, f32);
f32 angle_wrap_turn(f32);

extern void *D_004D9EC8[];
extern void *D_00535A80;
extern void *D_00535C38;


static inline f32 heading(f32 x, f32 z) {
    f32 angle;
    if (x == 0.0f) {
        angle = -1.5707963f;
        if (!(z < 0.0f))
            angle = 1.5707963f;
    } else {
        angle = float_atan(z / x);
        if (x < 0.0f) {
            if (z < 0.0f)
                angle += -3.1415926f;
            else
                angle += 3.1415926f;
        }
    }
    return angle_wrap_turn(angle - 1.5707963f);
}

#define INT(o) M2C_FIELD(arg0, s32 *, o)
#define FLT(o) M2C_FIELD(arg0, f32 *, o)
#define SPEED(o) M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), f32 *, o)

void func_003178C8(s32 arg0) {
    f32 diff, mag, speed, angle;
    int side, player;
    if (!func_00317D80(arg0) || INT(0xB4) & 0x14008000)
        return;
    func_00317678(arg0);
    if (M2C_FIELD(D_00535A80, s32 *, 0xC0) == 11 &&
        !func_0031EE88() && M2C_FIELD(D_00535A80, s32 *, 0xC8) < 9) {
        if (!(INT(0x10) & 0x3C00)) {
            player = M2C_FIELD(M2C_FIELD(D_004D9EC8[0], void **, 0x84), s32 *, 0x74);
            side = M2C_FIELD(D_004D9EC8[player], s32 *, 0x88);
            if (M2C_FIELD(D_00535C38, s32 *, 0x2C) >= 5) {
                if (side)
                    FLT(0x8C) = func_0031B9D8(-4, INT(0xC4));
                else
                    FLT(0x8C) = func_0031B9D8(-3, INT(0xC4));
            } else {
                if (!side)
                    FLT(0x8C) = func_0031B9D8(-4, INT(0xC4));
                else
                    FLT(0x8C) = func_0031B9D8(-3, INT(0xC4));
            }
            INT(0x1F8) |= 0x100000;
        } else {
            FLT(0x8C) = heading(FLT(0x190), FLT(0x198));
            INT(0x1F8) &= ~0x100000;
        }
    }
    diff = func_003361C8(FLT(0x8C), FLT(0x94));
    mag = float_abs(diff);
    if (INT(0xB4) & 3) {
        if (mag > 0.39269907f) {
            if (mag > 0.78539813f && mag <= 2.3561943f) {
                if (diff > 0.0f)
                    INT(0x1F8) |= 0x80;
                else
                    INT(0x1F8) |= 0x40;
                INT(0xB4) |= 0x4000;
                speed = SPEED(0x60);
            } else if (mag > 2.3561943f && mag <= 3.1415926f) {
                if (diff > 0.0f)
                    INT(0x1F8) |= 0x20;
                else
                    INT(0x1F8) |= 0x10;
                INT(0xB4) |= 0x4000;
                speed = SPEED(0x64);
            } else
                speed = SPEED(0x5C);
            if (!(diff > 0.0f))
                FLT(0x94) = angle_wrap_turn(FLT(0x94) - speed);
            else
                FLT(0x94) = angle_wrap_turn(FLT(0x94) + speed);
            goto done;
        }
    } else {
        if (mag > 0.78539813f && mag <= 2.3561943f) {
            if (diff > 0.0f)
                INT(0x1F8) |= 0x800;
            else
                INT(0x1F8) |= 0x400;
        } else if (mag > 2.3561943f && mag <= 3.1415926f) {
            if (diff > 0.0f)
                INT(0x1F8) |= 0x200;
            else
                INT(0x1F8) |= 0x100;
        }
    }
    FLT(0x94) = angle_wrap_turn(FLT(0x94) + diff * 0.25f);
    INT(0xB4) &= ~0x4000;
done:
    if (INT(0x1F8) & 0x100000) {
        INT(0xC) &= ~7;
        angle = angle_wrap_turn(FLT(0x94) - heading(FLT(0x180), FLT(0x188)));
        if (angle > 0.78539813f && angle <= 2.3561943f)
            INT(0xC) |= 2;
        else if (angle > 2.3561943f && angle <= 3.9269906f)
            INT(0xC) |= 4;
        else if (angle > 3.9269906f && angle <= 5.4977866f)
            INT(0xC) |= 1;
    } else
        INT(0xC) &= ~7;
}
