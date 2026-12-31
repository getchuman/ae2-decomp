#include "common.h"

s32 monkey_wizard_idle_update(s32 arg0, s32 arg1) {
    return !(!(arg1 & 1)) ? 2 : 1;
}
