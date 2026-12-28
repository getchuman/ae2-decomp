#include "common.h"
#include "float_minmax.h"

typedef struct {
    f32 x, y, z, w;
} Angles;
typedef struct {
    s32 unk0;
    s32 obj;
    u8 pad8[0x58];
    f32 angle, target;
} Turn;
void func_00222458(s32, Angles *);

void func_0022EA68(Turn *self) {
    Angles angles;

    self->angle += angle_wrap(self->target - self->angle) * 0.1f;
    angles.x = 1.5707963f;
    angles.y = self->angle;
    angles.z = 0.0f;
    angles.w = 0.0f;
    func_00222458(self->obj, &angles);
}
