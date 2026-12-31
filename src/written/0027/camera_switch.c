#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "camera.h"

void camera_apply(s32);
s32 camera_index(s32);
void camera_reset(s32);
void func_00271D48(void *, s32);
/* The names are guesses. */


s32 camera_switch(s32 arg0, f32 fparg0, s32 arg1) {
    s32 index = camera_index(arg0);
    Camera *entry = &D_004CBAF0[index];
    s32 i;
    /* matching device: a fixed register for the zero; the compiler would take $f12. */
    register f32 zero __asm__("$f2");

    if (entry->state == 0 || D_004D08F0.locked > 0) {
        return -1;
    }
    D_004D08F0.previous = D_004D08F0.current;
    zero = 0.0f;
    if (fparg0 > zero && D_004D08F0.current != index) {
        D_004D08F0.blend_eye.v = D_004D08F0.eye.v;
        D_004D08F0.blend_look.v = D_004D08F0.look.v;
        D_004D08F0.blend = 1.0f;
        D_004D08F0.blend_rate = float_clamp(fparg0, zero, 0.999999f);
    } else {
        D_004D08F0.blend = 0.0f;
        D_004D08F0.blend_rate = 0.0f;
    }
    for (i = 0; i < 32; i++) {
        if (D_004CBAF0[i].state == 2) {
            M2C_FIELD((u8 *) D_004CBAF0 + i * sizeof(Camera), s32 *, 0x50) = 1;
        }
    }
    D_004D08F0.current = index;
    entry->state = 2;
    entry->unk5C = 0;
    camera_reset(arg0);
    func_00271D48(entry, 0);
    entry->view_angle_changed = 1;
    camera_apply(arg0);
    return 0;
}
