#include "common.h"
#include "vu0.h"

s128 direction_between(s128 arg0, s128 arg1) {
    return vec_normalize(vec_sub(arg1, arg0));
}
