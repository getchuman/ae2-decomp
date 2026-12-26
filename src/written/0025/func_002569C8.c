#include "common.h"
#include "any_field.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

extern s32 D_003B20E4[];
extern f32 D_0053569C;
void func_001B2B10(s128);
s128 func_001B28A8(s128, s128);
/* Camera layout inferred from the vector loads and the two camera calls. */
typedef struct {
    u8 unk0[0x36288];
    s32 handle;
    s128 pos;
    s128 at;
    s128 vel;
} Cam;

f32 func_001A2C40(f32);
s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);

void func_002569C8(Cam *cam) {
    VecUnion u;
    s128 m[4];
    f32 t;

    ((AnyField *)&cam->pos)->v = vec_add(cam->pos, cam->vel);
    func_0026FD40(cam->handle, cam->at);
    t = (f32) D_003B20E4[0] * 1.2822826f;
    func_001B2B10(func_001B28A8(vec_set(0.0f, 0.0f, 1.0f, 0.0f), vec_set(func_001A2C40(t), func_001A2C40(t - 1.5707963f), 0.0f, 0.0f)));
    mat_store_rotation(m);
    u.v = vec_scale(mat_apply(m, vec_with_length(vec_sub(cam->at, cam->pos), 1.0f)), D_0053569C);
    func_0026FCD8(cam->handle, vec_add(cam->pos, u.v));
}
