#include "common.h"

void sprite_delete(s32 arg0) {
    if (arg0 != 0) {
        *(s32 *)arg0 = 0;
    }
}
