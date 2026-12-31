#include "common.h"

s32 pack_find(s128, s32);
s32 prefetch_file(s32);
extern s32 D_00536378;

s32 pack_prefetch(s128 name) {
    s32 item = pack_find(name, 0);
    D_00536378 = item;
    if (item == 0) {
        return 0;
    }
    return prefetch_file(item + 0x10);
}
