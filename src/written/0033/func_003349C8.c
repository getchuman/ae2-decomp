#include "common.h"
#include "mmi.h"
#include "menu_input.h"

/* Snap the analog stick to a cardinal direction. */
s128 func_003349C8(s32 index) {
    if (D_003E01C0[index].f35 != 0) {
        f32 angle = menu_stick_angle(D_003E01C0[index].stick);

        if (0.78539813f < angle && angle <= 2.3561943f) {
            return vec_set(1.0f, 0.0f, 0.0f, 1.0f);
        }
        if (2.3561943f < angle && angle <= 3.9269906f) {
            return vec_set(0.0f, 1.0f, 0.0f, 1.0f);
        }
        if (3.9269906f < angle && angle <= 5.4977866f) {
            return vec_set(-1.0f, 0.0f, 0.0f, 1.0f);
        }
        return vec_set(0.0f, -1.0f, 0.0f, 1.0f);
    }
    return 0;
}
