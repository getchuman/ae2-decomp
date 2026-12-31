#include "common.h"
#include "m2c_macros.h"
#include "handle.h"

s32 texture_find(s128);
void texture_set_offset(s32, s32, s32);
extern Handle D_00526830[];

void func_00349288(void *obj)
{
    Handle handle = D_00526830[0];
    s32 value = 0;

    switch (M2C_FIELD(obj, s32 *, 0x84)) {
    case 0:
        break;
    case 1:
        value = 0x555;
        break;
    case 2:
        value = 0xAAA;
        break;
    }
    texture_set_offset(texture_find(*(s128 *)&handle), 0, value);
}
