#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
f32 float_atan(f32);
s32 object_find(s128);
s128 object_position(s32);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
s32 player_first(void);
s32 func_0033B780(s32);



#define VEC(o) M2C_FIELD(arg1, s128 *, o)
#define INT(o) M2C_FIELD(arg1, s32 *, o)
#define FLT(o) M2C_FIELD(arg1, f32 *, o)

void func_00328200(s32 arg0, s32 arg1) {
    s128 previous, delta;
    f32 x, z, angle, v;
    int obj;
    if (!(INT(0x2BC) & 1)) {
        camera_set_eye(INT(0x3F0), vec_add(VEC(0), vec_set(0.0f, FLT(0x3D8), 0.0f, 1.0f)));
        previous = VEC(0x410);
        if (vec_is_nonzero(VEC(0x400))) {
            obj = func_0033B780(object_find(VEC(0x400)));
            if (!obj)
                return;
            VEC(0x410) = object_position(obj);
            if (INT(0x2BC) & 4) {
                delta = vec_sub_xyz(M2C_FIELD(player_first(), s128 *, 0x10), VEC(0x410));
                delta = vec_mul(delta, vec_set(FLT(0x3D0), FLT(0x3D0) * 0.35f, FLT(0x3D0), 1.0f));
                VEC(0x410) = vec_add_xyz(delta, VEC(0x410));
            }
        } else if (INT(0x2BC) & 0x18) {
            if (INT(0x2BC) & 0x10)
                VEC(0x410) = vec_add_xyz(VEC(0), vec_scale(VEC(0x430), 30.0f));
            else if (INT(0xBC) == 0)
                VEC(0x410) = vec_add_xyz(VEC(0x30), vec_scale(VEC(0x430), 30.0f));
            else
                VEC(0x410) = vec_add_xyz(VEC(0), vec_scale(VEC(0x430), 30.0f));
            if (INT(0x2BC) & 4) {
                delta = vec_sub_xyz(M2C_FIELD(player_first(), s128 *, 0x10), VEC(0x410));
                delta = vec_mul(delta, vec_set(FLT(0x3D0), FLT(0x3D0) * 0.35f, FLT(0x3D0), 1.0f));
                VEC(0x410) = vec_add_xyz(delta, VEC(0x410));
            }
        } else {
            delta = vec_sub_xyz(M2C_FIELD(player_first(), s128 *, 0x10), VEC(0x410));
            v = 1.0f - FLT(0x3C4);
            delta = vec_mul(delta, vec_set(v, v * 0.2f, v, 0.0f));
            VEC(0x410) = vec_add_xyz(delta, VEC(0x410));
        }
        delta = vec_sub_xyz(VEC(0x410), VEC(0));
        z = -low_float(pcpyud_a0(delta));
        x = low_float(delta);
        if (z == 0.0f) {
            angle = 1.5707963f;
            if (x < 0.0f)
                angle = -1.5707963f;
        } else {
            angle = float_atan(x / z);
            if (z < 0.0f) {
                if (x < 0.0f)
                    angle += -3.1415926f;
                else
                    angle += 3.1415926f;
            }
        }
        if (float_abs(angle_wrap(FLT(0x420) - angle)) > FLT(0x3E0) * 0.5f)
            VEC(0x410) = previous;
        camera_set_look(INT(0x3F0), vec_add(VEC(0x410), vec_set(0.0f, FLT(0x3D4), 0.0f, 1.0f)));
    }
}
