#include "float_minmax.h"
#include "m2c_macros.h"

void func_00207E68(s32, f32);

s32 func_002080D0(s32 object, f32 target, f32 step)
{
    f32 angle = M2C_FIELD(object, f32 *, 0x2D0);
    f32 delta = angle_wrap(target - angle);

    if (float_abs(delta) < step) {
        func_00207E68(object, target);
        return 1;
    }
    func_00207E68(object, delta < 0.0f ? angle - step : angle + step);
    return 0;
}
