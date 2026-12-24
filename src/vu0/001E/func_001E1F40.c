#include "common.h"
#include "mmi.h"
#include "vu0.h"

extern f32 D_00534514;

f32 func_001E1F40(s128 arg0, s128 arg1) {

    return D_00534514 * vec_x(vec_distance(arg0, arg1));
}
