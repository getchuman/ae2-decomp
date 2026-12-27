#include "ground.h"

s128 func_0017E868(s128 from, s128 to, u64 id) {
    s128 hit;
    s128 normal;

    if (func_001D3CE0(from, to, (s32)&hit, (s32)&normal, 7, id)) {
        return hit;
    }
    return to;
}
