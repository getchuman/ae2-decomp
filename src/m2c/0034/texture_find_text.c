#include "common.h"

s128 name_from_text(s32);
s32 texture_find(s128);

s32 texture_find_text(s32 arg0) {
    return texture_find(name_from_text(arg0));
}
