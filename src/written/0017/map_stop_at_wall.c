#include "ground.h"

s128 map_stop_at_wall(s128 from, s128 to, u64 id) {
    s128 hit;
    s128 normal;

    if (map_hit_line(from, to, (s32)&hit, (s32)&normal, 7, id)) {
        return hit;
    }
    return to;
}
