#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
typedef struct { u8 p[0x28]; s32 on, u, id; u8 q[0xC]; } Item;
extern Item *D_00536720;
extern s32 D_00535EE8;
void motion_free(s32);

void motions_free_group(s32 arg0) {
    Item *list = D_00536720;
    s32 n = D_00535EE8;
    s32 i;

    for (i = 0; i < n; i++) {
        if (list[i].on != 0 && list[i].id == arg0) {
            motion_free(i);
        }
    }
}
