#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s32 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_0028EC20(s32);
void func_0029BDD8(void *, s32, s32, s32, f32);
s32 func_002AC610(s32, s32, f32, f32);
void func_002C3400(void);
f32 func_002C3F00(u32);
void func_002C4008(void);

extern M2C_UNK D_0051F2D0[];

s32 func_002A6890(s32 arg0) {
    f32 dot;
    s128 direction;
    s32 state;
    s8 behind;
    f32 speed;
    f32 lowest;
    /* Matching devices: the call arguments are ready before the test of the dot product. */
    register s32 mode __asm__("$5");
    register s32 obj __asm__("$4");
    register f32 weight __asm__("$f12");

    state = M2C_FIELD(arg0, s32 *, 0x364);
    if (state == 0x2B || M2C_FIELD(arg0, s8 *, 0x374) != 0 ||
        (u32) (state - 0x30) < 2U || state == 0x2D) {
        return 1;
    }

    func_002C4008();
    func_0028EC20(3);
    func_0028EC20(5);
    func_002812C0(M2C_FIELD((void *)D_0051F2D0, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x8A0), (s128) 0, 0.6f);
    func_002C3400();
    func_0029BDD8((void *) arg0, 0xCD, 1, 2, 1.2f);
    direction = M2C_FIELD(arg0, s128 *, 0x840);
    dot = vec_x(vec_dot(M2C_FIELD(arg0, s128 *, 0x8E0), vec_with_y(direction, 0.0f)));
    mode = 0;
    weight = 0.7f;
    obj = arg0;
    behind = 1;
    if (!(dot < 0.0f)) {
        behind = 0;
    }
    lowest = 1.4999999f;
    do { /* Matching device: the speed is loaded in front of the two stores. */
        speed = M2C_FIELD(arg0, f32 *, 0x9A4);
    } while (0);
    M2C_FIELD(arg0, s8 *, 0xAD5) = behind;
    M2C_FIELD(arg0, s8 *, 0xAD6) = 0;
    func_002AC610(obj, mode, weight, float_max(speed, lowest));
    M2C_FIELD(arg0, f32 *, 0x9A0) = (f32) (M2C_FIELD(arg0, f32 *, 0x9A0) + (M2C_FIELD(arg0, f32 *, 0x8E0) * 0.3f));
    M2C_FIELD(arg0, s128 *, 0x8F0) = (s128) 0;
    M2C_FIELD(arg0, f32 *, 0x9A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x9A8) + (M2C_FIELD(arg0, f32 *, 0x8E8) * 0.3f));
    func_002C3F00(5);
    func_001B79C0(0x73);
    func_001B79C0(0x1811);
    return 0;
}
