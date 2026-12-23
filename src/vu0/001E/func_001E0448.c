#include "script_stack.h"
#include "settings.h"
#include "vu0.h"

extern s128 D_00511360[8];

s128 func_001E0448(void) {
    s128 name;
    s128 values[8];
    s32 count = 0;

    while (count < 8 && func_0019F108(name = D_00511360[count]) != 0) {
        values[count] = func_0019F128(name);
        if (vec_is_zero(values[count])) {
            break;
        }
        count++;
    }
    if (count != 0) {
        return values[random_below(count)];
    }
    return 0;
}
