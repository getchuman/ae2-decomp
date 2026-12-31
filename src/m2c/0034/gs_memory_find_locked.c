#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
extern struct { s32 p0, f4, f8, pC; } D_005FE7E0;
typedef struct { s16 a; u16 b; s16 c[3]; } Row;
extern Row *D_00536750;

s32 gs_memory_find_locked(u16 arg0) {
    s32 count = D_005FE7E0.f4;
    s32 i;

    for (i = 0; i < count; i++) {
        if (D_00536750[i].b == arg0) {
            return D_005FE7E0.f8 + i;
        }
    }
    return 0;
}
