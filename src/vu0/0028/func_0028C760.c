#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_001C9550(s32, s128);
extern M2C_UNK D_005DBFA0[];

void func_0028C760(s32 arg0) {
    s8 *var_a0;
    s32 var_v1;

    var_v1 = 3;
    var_a0 = (void *) D_005DBFA0;
    do {
        M2C_FIELD(var_a0, s128 *, 0) = (s128) M2C_FIELD(arg0, s128 *, 0x330);
        var_a0 = (s8 *) (((s8 *) var_a0) + 0x10);
        var_v1 -= 1;
    } while (var_v1 >= 0);
    func_001C9550(0x70003210, M2C_FIELD(arg0, s128 *, 0x20));
    M2C_MEMBER((void *) 0x70003000, s128 *, 0x240) = (s128) M2C_FIELD(arg0, s128 *, 0x330);
    mat_copy(arg0 + 0x190, 0x70003210);
}
