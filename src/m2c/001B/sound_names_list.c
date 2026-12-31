#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
typedef struct { s32 name, w4, w8; } Entry;
s128 name_from_text(s32);
extern Entry D_003E5F40[];

s32 sound_names_list(s128 *arg0, s32 arg1) {
    s32 i;

    for (i = 0; D_003E5F40[i].name != 0 && i < arg1; i++) {
        arg0[i] = name_from_text(D_003E5F40[i].name);
    }
    return i;
}
