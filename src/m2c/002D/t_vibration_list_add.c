#include "common.h"
#include "m2c_macros.h"

s32 t_vibration_list_add(s32 arg0, s32 arg1) {
    s32 head = M2C_FIELD(arg0, s32 *, 8);
    s32 p, n;
    for (p = head; p != 0; p = n) {
        n = M2C_FIELD(p, s32 *, 0);
        if (p == arg1) return 1;
    }
    M2C_FIELD(arg1, s32 *, 0) = head;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    return 0;
}
