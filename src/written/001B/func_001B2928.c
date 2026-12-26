#include "axis_quat.h"

s128 func_001B2928(s128 angles) {
    s128 q[4];

    angles = half_angles(angles);
    q[1] = quat_axis_x(low_float(angles));
    q[2] = quat_axis_y(low_float(prot3w(angles)));
    q[3] = quat_axis_z(low_float(pcpyud_a0(angles)));
    q[0] = quat_mul(q[3], q[2]);
    return quat_mul(q[0], q[1]);
}
