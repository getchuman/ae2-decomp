#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "objects/saru_cannon.h"
void func_002EB918(s32 *, s128);
extern s32 D_004DF3F0[];

void func_00353708(SaruCannon *self) {
    func_002EB918(D_004DF3F0, vec_add_to_y(self->unk140.v, 10.0f));
}
