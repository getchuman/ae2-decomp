#include "common.h"
#include "mmi.h"
#include "vu0.h"

s128 monkey_flamer_flame_way(s128 arg0) {
    return vec_normalize(vec_with_y(arg0, low_float(prot3w(arg0)) * 0.5f));
}
