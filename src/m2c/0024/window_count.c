#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "version.h"
void window_clear(s32 *);
s32 window_is_none(s128);
extern s128 D_005CDF40[];

s32 window_count(void) {
    s32 sp[4];
    s32 n = 0;
    s32 i;

    window_clear(sp);
    for (i = 0; i < BY_VERSION(0x320, 0x200); i++) {
        if (window_is_none(D_005CDF40[i + 1]) == 0) {
            n++;
        }
    }
    return n;
}
