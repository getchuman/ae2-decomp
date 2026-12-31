#include "common.h"
#include "mmi.h"

/* Sets the position of an object, or only its x and z. The names are guesses. */
void func_00139B30(s128 **object, s128 pos, s32 horizontal) {
    if (!horizontal) {
        **object = pos;
    } else {
        /* Matching device: the pointer in a2 and z in a3, not the other way round. */
        register s128 *place __asm__("$6") = *object;
        s128 v = *place;
        f32 x = low_float(pos);
        f32 z = low_float(pcpyud_a0(pos));

        v = vec_with_x(v, x);
        v = vec_with_z_in_high(v, z);
        *place = v;
    }
}
