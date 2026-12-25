#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
extern s8 D_00500E50[];

s32 func_001BCC30(s32 arg0) {
    s8 *p;

    for (p = D_00500E50; *p != 0; p++) {
        if (*p == arg0) {
            return 1;
        }
    }
    return 0;
}
