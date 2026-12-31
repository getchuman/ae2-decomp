#include "common.h"

s128 func_001793F0(s32);
s32 func_0017E9F8(s128);
s128 object_position(s32);
s32 object_work(s32, s32);
extern s128 D_004F6830[];
extern s128 D_004F6840[];

s128 func_00178290(void) {
    s32 value2;
    s32 value1;
    s128 temp_s0;
    s32 temp_s1;

    value1 = func_0017E9F8(D_004F6830[0]);
    temp_s1 = object_work(value1, 0);
    value2 = func_0017E9F8((*(s128 *)D_004F6840));
    temp_s0 = object_position(value2);
    func_001793F0(temp_s1);
    return temp_s0;
}
