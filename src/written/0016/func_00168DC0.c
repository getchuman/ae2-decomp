#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_bigyel.h"
void func_0013C700(s32, s128, s128);
s128 func_00168928(s32);
f32 cosf(f32);
f32 sinf(f32);

void func_00168DC0(BossBigyel *object) {
    s32 actor = object->unk0;
    s32 id = object->unkBD0;
    s128 point;
    f32 angle, x, z, radius;
    f32 y;
    if (id != -1) {
        y = 1.0f;
        point = func_00168928(id);
        angle = PER_FRAME(0.2f * object->unkBD4);
        x = cosf(angle) * object->unkBDC;
        z = sinf(angle) * object->unkBDC;
        func_0013C700(actor, point, vec_normalize(vec_set(x, y, z, 0.0f)));
        radius = object->unkBDC - 0.01f;
        object->unkBDC = radius;
        object->unkBD4++;
        if (radius <= 0.0f) {
            object->unkBD0 = -1;
        }
    }
}
