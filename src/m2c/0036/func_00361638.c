#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "objects/saru_ufo.h"
void saru_play_sound(s32, s32);
void func_002EB918(s32 *, s128);
extern s32 D_004E01C0[];

void func_00361638(SaruUfo *self) {
    func_002EB918(D_004E01C0, vec_add_to_y(self->unk140.v, 10.0f));
    saru_play_sound((s32) self, 0x2470);
}
