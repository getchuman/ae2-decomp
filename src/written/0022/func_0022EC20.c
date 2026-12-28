#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "float_minmax.h"

f32 func_001A2C40(f32);
f32 func_002232C0(void);
void func_00230110(s32);
s32 func_002812C0(s128, s128, s128, f32);

extern M2C_UNK D_0046AE70[];
extern M2C_UNK D_0046D900[];
extern M2C_UNK D_005184A0[];
extern f32 D_00535464;
extern f32 D_00535468;

void func_0022EC20(void *arg0) {
    f32 dirZ;
    f32 invLength;
    f32 dirY;
    f32 dirX;
    /* Matching device: preserve the retail FP registers and the ordering
     * of the normalized components, including the separate reload of w. */
    register f32 z __asm__("$f2");
    register f32 x __asm__("$f0");
    register f32 scale __asm__("$f3");
    f32 angle;
    register f32 rx __asm__("$f20");
    register f32 ry __asm__("$f21");
    register f32 rz __asm__("$f1");
    f32 w;
    void *direction;
    void *rotation;

    M2C_MEMBER(arg0, s64 *, 0xF8) = 4;
    M2C_MEMBER(arg0, s32 *, 0x150) = 0;
    angle = 2.0f * func_002232C0() * 3.1415926f;
    dirY = float_abs(func_002232C0() * 3.0f);
    dirX = func_001A2C40(angle);
    dirZ = func_001A2C40(angle - 1.5707963f);
    direction = arg0 + 0x140;
    M2C_MEMBER(direction, f32 *, 0) = dirX;
    M2C_MEMBER(direction, f32 *, 4) = dirY;
    M2C_MEMBER(direction, f32 *, 8) = dirZ;
    M2C_MEMBER(direction, s32 *, 0xC) = 0;
    invLength = 1.0f / float_sqrt((dirX * dirX) + (dirY * dirY) + (dirZ * dirZ));
    scale = D_00535464;
    dirZ *= invLength;
    dirX *= invLength;
    dirY *= invLength;
    __asm__("" : "+f"(dirY));
    z = dirZ * scale;
    x = dirX * scale;
    scale = dirY * scale;
    __asm__("" : "+f"(z), "+f"(x), "+f"(scale) : "f"(dirY));
    M2C_FIELD(direction, volatile f32 *, 8) = z;
    M2C_MEMBER(direction, f32 *, 0) = x;
    M2C_FIELD(direction, volatile f32 *, 4) = scale;
    rx = func_002232C0();
    rx = M2C_MEMBER((void *)D_0046AE70, f32 *, 0) * rx;
    ry = func_002232C0();
    ry = M2C_MEMBER((void *)D_0046AE70, f32 *, 4) * ry;
    rz = func_002232C0();
    rz = M2C_MEMBER((void *)D_0046AE70, f32 *, 8) * rz;
    rotation = arg0 + 0x170;
    M2C_FIELD(rotation, volatile f32 *, 0xC) = 0.0f;
    M2C_MEMBER(rotation, f32 *, 0) = rx;
    M2C_MEMBER(rotation, f32 *, 4) = ry;
    w = M2C_FIELD(rotation, volatile f32 *, 0xC);
    M2C_MEMBER(rotation, f32 *, 8) = rz;
    func_002812C0(M2C_MEMBER((void *)D_005184A0, s128 *, 0), vec_set(M2C_MEMBER(arg0, f32 *, 0x100), M2C_MEMBER(arg0, f32 *, 0x104), M2C_MEMBER(arg0, f32 *, 0x108), w), vec_set(w, w, w, w), D_00535468);
    func_00230110((s32) ((void *)D_0046D900 + (M2C_MEMBER(arg0, s32 *, 0x180) * 0x7880)));
}
