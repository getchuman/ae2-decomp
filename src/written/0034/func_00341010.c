#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001C93B8(void *, s128);
s128 func_001C9500(s128);
s32 func_00200508(s32);
s128 func_00200588(s32);
void func_0033AEC8(s32, s32);
s32 func_0033BB68(s32, s32);
void func_0033BCA0(s32, s32);
s32 func_003422F8(s32, s32);
typedef struct { u8 pad[0x240]; s128 at; } Pad;

void func_00341010(s32 arg0, s32 arg1) {
    s32 item;
    s128 rot, dir, side, at;

    func_0033AEC8(arg0, arg1);
    M2C_FIELD(arg1, s32 *, 0x2CC) &= ~0x1000;
    if (func_0033BB68(arg0, arg1) == 0 && M2C_FIELD(arg1, s32 *, 0x2E4) != 0) {
        func_0033BCA0(arg0, arg1);
        item = func_003422F8(arg1, M2C_FIELD(arg1, s32 *, 0x4A8));
        if (item != 0) {
            s128 translation;
            /* matching device: hold the scratchpad position in v1 during the height adjustment. */
            register s128 pos __asm__("$3");

            M2C_FIELD(arg1, s32 *, 0x2E4) = 2;
            if (func_00200508(M2C_FIELD(arg1, s32 *, 0xBC)) == 0) {
                M2C_FIELD(arg1, s32 *, 0x2CC) |= 0x1000;
            }
            M2C_FIELD(arg1, s128 *, 0x3F0) = func_00200588(M2C_FIELD(arg1, s32 *, 0xBC));
            rot = M2C_FIELD(arg1, s128 *, 0x10);
            dir = func_001C9500(rot);
            side = vec_normalize(vec_cross(dir, vec_axis_y()));
            at = vec_add(vec_add(M2C_FIELD(arg1, s128 *, 0), vec_scale(side, -(M2C_FIELD(arg1, f32 *, 0x3C4) * (1.0f - (M2C_FIELD(arg1, f32 *, 0x3E0) * M2C_FIELD(arg1, f32 *, 0x3C8)))))), vec_scale(side, M2C_FIELD(arg1, f32 *, 0x3DC)));
            M2C_FIELD(arg1, s128 *, 0x420) = dir;
            translation = at;
            M2C_FIELD(arg1, s128 *, 0x410) = rot;
            M2C_FIELD(arg1, s128 *, 0x400) = at;
            mat_translation((void *) 0x70003210, &translation);
            func_001C93B8((void *) 0x70003250, rot);
            mat_mul((void *) 0x70003210, (void *) 0x70003210, (void *) 0x70003250);
            pos = ((Pad *) 0x70003000)->at;
            ((Pad *) 0x70003000)->at = vec_with_y(pos, low_float(prot3w(pos)) - M2C_FIELD(item, f32 *, 0x4C) + M2C_FIELD(arg1, f32 *, 0x3CC));
            mat_copy((void *) (arg1 + 0x430), (void *) 0x70003210);
        }
    }
}
