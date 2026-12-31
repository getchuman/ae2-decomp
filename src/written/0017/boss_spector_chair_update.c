#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

void func_001798C8(void *);
void func_00179A10(void *);

void boss_spector_chair_update(BossSpector *obj) {
    switch (obj->unkD10) {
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
