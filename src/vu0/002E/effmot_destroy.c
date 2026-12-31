#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void stage_object_destroy(s32, s32);
void effect_kill(s32);
typedef struct { s32 a, b; } Part;

s128 effmot_destroy(s32 arg0, s32 arg1, s128 arg2) {
    s32 keep = low_word(arg2);
    s32 i;
    Part *p = (Part *) (arg1 + 0x4D0);

    for (i = 0; i < 10; i++) {
        if (p[i].a != 0 && (i != 5 || keep == 0)) {
            effect_kill(p[i].a);
            p[i].a = 0;
            p[i].b = 0;
        }
    }
    stage_object_destroy(arg0, arg1);
    return 0;
}
