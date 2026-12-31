#include "common.h"

s32 setting_find(s128);

s32 setting_exists(s128 arg0) {
    return setting_find(arg0) != 0;
}
