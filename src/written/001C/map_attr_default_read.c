#include "common.h"
#include "mmi.h"
#include "game.h"

extern s128 D_00501FE0, D_003EC420[];
extern s32 D_00534F1C;
s128 values_name_if_set(void *, s128);

void map_attr_default_read(void) {
    s128 key = values_name_if_set((void *) D_003B20A0.stage_values, D_00501FE0);
    s32 index;
    s32 i;

    if (vec_is_zero(key)) {
        index = 1;
    } else {
        index = -1;
        for (i = 0; i < 15; i++) {
            if (vec_equal(D_003EC420[i], key)) {
                index = i;
                break;
            }
        }
        if (index < 0) {
            index = 1;
        }
    }
    D_00534F1C = index;
}
