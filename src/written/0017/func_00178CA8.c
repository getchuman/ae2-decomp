#include "common.h"
#include "m2c_macros.h"

void func_001798C8(void *);
void func_00179A10(void *);

void func_00178CA8(void *obj) {
    switch (M2C_MEMBER(obj, s32 *, 0xD10)) {
    case 0:
        break;
    case 1:
        func_001798C8(obj);
        break;
    case 2:
        func_00179A10(obj);
        break;
    }
}
