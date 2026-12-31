#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "player.h"

extern s128 D_005DFAC0[];
extern s128 D_005DFAD0[];
s128 camera_eye(s32);
s128 camera_look(s32);

void func_002A4DA8(Player *self) {
    if (self->unk10CC > 0) {
        s128 from, to, a, b;

        self->unk10CC--;
        from = camera_eye(-1);
        to = camera_look(-1);
        a = vec_add(from, vec_with_length(vec_sub(to, from), 10.0f));
        b = vec_normalize(vec_sub(from, to));
        D_005DFAC0[0] = a;
        D_005DFAD0[0] = b;
    }
}
