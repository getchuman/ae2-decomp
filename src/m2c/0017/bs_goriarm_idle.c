#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_goriarm.h"

void object_remove(s32);

void bs_goriarm_idle(s32 arg0, BsGoriarm *self) {
    s32 temp_v1;

    temp_v1 = self->unk734;
    switch (temp_v1) {
    case 0:
        self->unkA60 = 1;
        return;
    case 1:
        object_remove(arg0);
        return;
    }
}
