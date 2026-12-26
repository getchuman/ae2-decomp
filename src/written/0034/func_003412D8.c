#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001C9178(s32, f32);
void func_001C93B8(s32, s128);
s128 func_001C9500(s128);
void func_00200470(s32, f32);
s32 func_00200508(s32);
s128 func_00200518(s32);
s128 func_00200588(s32);
s128 func_002005E8(s32);
void func_0033AEC8(s32, s32);
s32 func_003422F8(s32, s32);

extern f32 D_00533CF8;

void func_003412D8(s32 arg0, s32 arg1) {
    s128 positions[3];
    /* Matching device: preserve the scalar product in f0 and the two packed vectors in a0 and v1. */
    register f32 ratio __asm__("$f0");
    f32 componentY, distance;
    register f32 angle __asm__("$f0");
    register s32 dest __asm__("$4");
    register s128 side __asm__("$4");
    s128 origin;
    s128 direction;
    s128 orientation;
    s128 translation;
    register s128 basePosition __asm__("$3");
    s128 transformed;
    s128 position;
    s32 status;
    s32 target;

    func_0033AEC8(arg0, arg1);
    if ((!(M2C_MEMBER(arg1, s32 *, 0x2C4) & 8) || !(M2C_MEMBER(arg1, s32 *, 0x2B8) & 1)) && (M2C_MEMBER(arg1, s32 *, 0x2E4) != 0)) {
        target = func_003422F8(arg1, M2C_MEMBER(arg1, s32 *, 0x4A8));
        if (target != 0) {
            M2C_MEMBER(arg1, s32 *, 0x2E4) = 2;
            func_00200470(M2C_MEMBER(arg1, s32 *, 0xBC), M2C_MEMBER(arg1, f32 *, 0x3D8));
            status = func_00200508(M2C_MEMBER(arg1, s32 *, 0xBC));
            M2C_MEMBER(arg1, s128 *, 0x3F0) = func_00200588(M2C_MEMBER(arg1, s32 *, 0xBC));
            if (status == -1) {
                if (M2C_MEMBER(arg1, f32 *, 0xC4) < 0.0f) {
                    M2C_MEMBER(arg1, s32 *, 0x2C4) |= 0x10;
                } else {
                    M2C_MEMBER(arg1, s32 *, 0x2C4) |= 0x80;
                }
                M2C_MEMBER(arg1, s32 *, 0x2C4) |= 8;
            }
            origin = func_00200518(M2C_MEMBER(arg1, s32 *, 0xBC));
            orientation = func_002005E8(M2C_MEMBER(arg1, s32 *, 0xBC));
            direction = func_001C9500(orientation);
            if (M2C_MEMBER(arg1, s32 *, 0x2BC) & 2) {
                side = vec_normalize(vec_cross(direction, pcpyud_a0(vec_unit_w())));
                ratio = M2C_MEMBER(arg1, f32 *, 0x3E0);
                ratio *= M2C_MEMBER(arg1, f32 *, 0x3C8);
                distance = M2C_MEMBER(arg1, f32 *, 0x3C4) * (1.0f - ratio);
                position = vec_add(vec_add(origin, vec_scale(side, -distance)), vec_scale(side, M2C_MEMBER(arg1, f32 *, 0x3DC)));
                positions[0] = position;
                mat_translation((void *)0x70003210, &positions[0]);
                func_001C93B8(0x70003250, orientation);
                mat_mul((void *)0x70003210, (void *)0x70003210, (void *)0x70003250);
                basePosition = M2C_MEMBER((void *)0x70003000, s128 *, 0x240);
                M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = vec_with_y(basePosition, (low_float(prot3w(basePosition)) - M2C_MEMBER(target, f32 *, 0x4C)) + M2C_MEMBER(arg1, f32 *, 0x3CC));
                mat_copy((void *)(arg1 + 0x430), (void *)0x70003210);
            } else {
                positions[1] = origin;
                mat_translation((void *)0x70003210, &positions[1]);
                func_001C93B8(0x70003250, orientation);
                mat_copy((void *)0x700032D0, (void *)0x70003250);
                func_001C9178(0x70003290, M2C_MEMBER(arg1, f32 *, 0x3DC));
                mat_mul((void *)0x70003250, (void *)0x70003250, (void *)0x70003290);
                mat_mul((void *)0x70003210, (void *)0x70003210, (void *)0x70003250);
                ratio = M2C_MEMBER(arg1, f32 *, 0x3E0);
                ratio *= M2C_MEMBER(arg1, f32 *, 0x3C8);
                distance = M2C_MEMBER(arg1, f32 *, 0x3C4) * (1.0f - ratio);
                transformed = mat_apply((void *)0x70003210, vec_set(0.0f, 0.0f, distance, 1.0f));
                M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = transformed;
                position = transformed;
                positions[2] = position;
                mat_translation((void *)0x70003210, &positions[2]);
                /* Matching device: interleave scratchpad address generation and rotation loads. */
                dest = 0x70000000;
                angle = D_00533CF8;
                __asm__("" : "+r"(dest) : "f"(angle) : "memory");
                dest |= 0x3290;
                __asm__("" : : "r"(dest) : "memory");
                func_001C9178(dest, M2C_MEMBER(arg1, f32 *, 0x3DC) + angle);
                mat_mul((void *)0x700032D0, (void *)0x700032D0, (void *)0x70003290);
                mat_mul((void *)0x70003210, (void *)0x70003210, (void *)0x700032D0);
                translation = M2C_MEMBER((void *)0x70003000, s128 *, 0x240);
                M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = vec_with_y(translation, low_float(prot3w(translation)) + M2C_MEMBER(arg1, f32 *, 0x3CC));
                mat_copy((void *)(arg1 + 0x430), (void *)0x70003210);
            }
            componentY = low_float(prot3w(orientation));
            M2C_MEMBER(arg1, s32 *, 0x2C4) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2C4) & ~0x98);
            M2C_MEMBER(arg1, s128 *, 0x420) = direction;
            M2C_MEMBER(arg1, f32 *, 0x70) = componentY;
            M2C_MEMBER(arg1, s128 *, 0x410) = orientation;
            M2C_MEMBER(arg1, s128 *, 0x400) = position;
        }
    }
}
