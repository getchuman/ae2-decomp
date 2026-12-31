#include "common.h"

s32 ammo_index(u32 id) {
    return id == 0 ? 0 : id == 1 ? 1 : id == 2 ? 2 : -1;
}
